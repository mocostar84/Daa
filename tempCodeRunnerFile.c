  a[i] = rand() % 100;


nano Dockerfile 

FROM httpd:2.4 
  COPY index.html /usr/local/apache2/htdocs/ 

  sudo docker build -t image2 .

  sudo docker images 

sudo docker run -p 8080:80 -d image name 
sudo docker ps 
sudo docker stop CONTAINER_ID 
sudo docker rm CONTAINER_ID 
