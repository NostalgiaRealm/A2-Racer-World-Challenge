
/* ==== FUN_00432bea @ 00432bea ==== 
 * signature: undefined __register FUN_00432bea(int * param_1, undefined4 * param_2)
 * body: 00432bea-00432beb
 */

void FUN_00432bea(int *param_1,undefined4 *param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x30))();
  if (cVar1 != '\0') {
    FUN_00403a3c((int *)(param_1[6] + 0x4c),param_2);
  }
  return;
}


