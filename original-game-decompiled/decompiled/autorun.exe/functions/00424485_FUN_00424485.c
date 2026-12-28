
/* ==== FUN_00424485 @ 00424485 ==== 
 * signature: undefined __register FUN_00424485(int param_1, undefined4 * param_2)
 * body: 00424485-00424487
 */

void FUN_00424485(int param_1,undefined4 *param_2)

{
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = *(undefined4 *)(param_1 + 0x38);
  param_2[3] = *(undefined4 *)(param_1 + 0x3c);
  return;
}


