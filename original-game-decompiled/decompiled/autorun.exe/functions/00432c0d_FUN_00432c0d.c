
/* ==== FUN_00432c0d @ 00432c0d ==== 
 * signature: undefined __register FUN_00432c0d(int * param_1, int param_2)
 * body: 00432c0d-00432c0f
 */

void FUN_00432c0d(int *param_1,int param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x34))();
  if (cVar1 != '\0') {
    FUN_00434c20((int *)param_1[6],param_2);
  }
  return;
}


