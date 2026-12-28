
/* ==== FUN_00432bd0 @ 00432bd0 ==== 
 * signature: undefined __register FUN_00432bd0(int * param_1, undefined4 param_2)
 * body: 00432bd0-00432be9
 */

void FUN_00432bd0(int *param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x2c))();
  if (cVar1 != '\0') {
    *(undefined4 *)(param_1[6] + 0x48) = param_2;
  }
  return;
}


