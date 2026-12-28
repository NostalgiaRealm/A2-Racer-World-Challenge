
/* ==== FUN_00424ac0 @ 00424ac0 ==== 
 * signature: undefined __register FUN_00424ac0(int param_1, char param_2)
 * body: 00424ac0-00424ada
 */

void FUN_00424ac0(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x4f)) {
    *(char *)(param_1 + 0x4f) = param_2;
    *(undefined1 *)(param_1 + 0x50) = 0;
    FUN_004259c8(param_1,0xb03c,0,0);
  }
  return;
}


