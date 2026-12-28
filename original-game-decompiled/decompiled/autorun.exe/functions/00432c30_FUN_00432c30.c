
/* ==== FUN_00432c30 @ 00432c30 ==== 
 * signature: undefined __register FUN_00432c30(int * param_1, short param_2)
 * body: 00432c30-00432c4d
 */

void FUN_00432c30(int *param_1,short param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x38))();
  if (cVar1 != '\0') {
    FUN_00434bfc((int *)param_1[6],param_2);
  }
  return;
}


