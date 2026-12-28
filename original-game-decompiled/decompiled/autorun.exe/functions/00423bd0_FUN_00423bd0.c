
/* ==== FUN_00423bd0 @ 00423bd0 ==== 
 * signature: undefined __register FUN_00423bd0(int * param_1, undefined4 * param_2)
 * body: 00423bd0-00423bf0
 */

void FUN_00423bd0(int *param_1,undefined4 *param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x30))();
  if (cVar1 != '\0') {
    FUN_00403a3c((int *)(param_1[6] + 0x70),param_2);
  }
  return;
}


