
/* ==== FUN_00446a24 @ 00446a24 ==== 
 * signature: undefined __register FUN_00446a24(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 00446a24-00446a44
 */

void FUN_00446a24(int param_1,undefined4 param_2,undefined4 *param_3)

{
  FUN_004469c8(param_1);
  *(undefined4 *)(param_1 + 4) = param_2;
  FUN_00403a3c((int *)(param_1 + 0x10),param_3);
  return;
}


