
/* ==== FUN_00432bae @ 00432bae ==== 
 * signature: undefined __register FUN_00432bae(int * param_1, byte param_2)
 * body: 00432bae-00432baf
 */

void FUN_00432bae(int *param_1,byte param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x28))();
  if (cVar1 != '\0') {
    FUN_00434af4((int *)param_1[6],param_2);
  }
  return;
}


