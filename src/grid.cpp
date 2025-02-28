// Constructeur principal
Grid2d ( double L , int nx ) {
  dx=L/nx;
  dt=h*h/8;
  data=new double[nx*nx]
  ref_count=nex int(1)
}

// Constructeur par copie
Grid2d ( const Grid2d & other ) {
      nx = other.nx;
      dx = other.dx;
    dt = other.dt;
   data = new double[nx * nx];
    std::copy(other.data, other.data + nx * nx, data);
    ref_count = new int(1);
}

// Destructeur
~ Grid2d () {
  if(--(*ref_count)==0){
    delete ref_count;
  }
}
// accesseur dt
double get_dt () const { return dt ; }
// Accesseur operateur ()


double & operator () ( int i , int j ) {
  return data[i+j*nx];
}


const double & operator () ( int i , int j ) const {
  return data[i+j*nx];
}
// condition initiale (1 sur un cercle de rayon r centré en ( x0
, y0 ) )
void init ( double x0 , double y0 , double r ) ;
// tracé : génération d ’ un fichier de données
// puis tracer par gnuplot
void plot () const ;
// avancer d ’ un pas de temps
// schéma chaleur explicite à partir de unow ( constant )
void step ( const Grid2d & unow ) ;
// fonction amie pour échanger deux grilles
friend void swap ( Grid2d &a , Grid2d & b ) ;