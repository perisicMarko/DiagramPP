## serializers
- switch to utils template functions for serialization
- reimplement some functions to be able to do task above

## redesign obligations in diagram_graph which are not mine


## generator
- check for possible weak points based on different inputs
- rethink about errors while generating files, memory space, non-existing paths, privileges

## directory structure
- find standard for c++ projects 
- build cmake hierarchy as build system

## bonus task 
- redesing pointer types in parts which are coupled with diagram graph class
    * focus on using raw pointers where only reading is demanded
    * focus on using unique pointers where there should not be shared possession
    * check for possible loops and break them with weak pointers

