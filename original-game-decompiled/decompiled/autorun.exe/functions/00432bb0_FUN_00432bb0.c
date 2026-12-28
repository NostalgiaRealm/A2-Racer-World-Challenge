
/* ==== FUN_00432bb0 @ 00432bb0 ==== 
 * signature: undefined __register FUN_00432bb0(int * param_1, byte param_2)
 * body: 00432bb0-00432bcd
 */

void FUN_00432bb0(int *param_1,byte param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x28))();
  if (cVar1 != '\0') {
    FUN_00434af4((int *)param_1[6],param_2);
  }
  return;
}


