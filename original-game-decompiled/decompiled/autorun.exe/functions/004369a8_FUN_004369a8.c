
/* ==== FUN_004369a8 @ 004369a8 ==== 
 * signature: undefined __register FUN_004369a8(int * param_1, char param_2)
 * body: 004369a8-004369b9
 */

void FUN_004369a8(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[9]) {
    *(char *)(param_1 + 9) = param_2;
    *(undefined1 *)((int)param_1 + 0x35) = 0;
    FUN_004362a8(param_1);
  }
  return;
}


