
/* ==== FUN_00423e92 @ 00423e92 ==== 
 * signature: undefined __register FUN_00423e92(int param_1, char param_2)
 * body: 00423e92-00423e93
 */

void FUN_00423e92(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x51)) {
    *(char *)(param_1 + 0x51) = param_2;
    FUN_00424180(param_1);
  }
  return;
}


