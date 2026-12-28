
/* ==== FUN_00423e94 @ 00423e94 ==== 
 * signature: undefined __register FUN_00423e94(int param_1, char param_2)
 * body: 00423e94-00423eb2
 */

void FUN_00423e94(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x51)) {
    *(char *)(param_1 + 0x51) = param_2;
    FUN_00424180(param_1);
  }
  return;
}


