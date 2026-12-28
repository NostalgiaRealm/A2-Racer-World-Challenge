
/* ==== FUN_00432c4e @ 00432c4e ==== 
 * signature: undefined __register FUN_00432c4e(int * param_1, char param_2)
 * body: 00432c4e-00432c4f
 */

void FUN_00432c4e(int *param_1,char param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x3c))();
  if (cVar1 != '\0') {
    FUN_00434c10((int *)param_1[6],param_2);
  }
  return;
}


