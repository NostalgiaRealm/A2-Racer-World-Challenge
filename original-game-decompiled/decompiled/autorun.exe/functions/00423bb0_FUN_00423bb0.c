
/* ==== FUN_00423bb0 @ 00423bb0 ==== 
 * signature: undefined __register FUN_00423bb0(int * param_1, undefined4 param_2)
 * body: 00423bb0-00423bcd
 */

void FUN_00423bb0(int *param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x28))();
  if (cVar1 != '\0') {
    (**(code **)(*(int *)param_1[6] + 0x5c))((int *)param_1[6],param_2);
  }
  return;
}


