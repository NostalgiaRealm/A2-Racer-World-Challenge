
/* ==== FUN_00423bae @ 00423bae ==== 
 * signature: undefined __register FUN_00423bae(int * param_1, undefined4 param_2)
 * body: 00423bae-00423baf
 */

void FUN_00423bae(int *param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x28))();
  if (cVar1 != '\0') {
    (**(code **)(*(int *)param_1[6] + 0x5c))((int *)param_1[6],param_2);
  }
  return;
}


