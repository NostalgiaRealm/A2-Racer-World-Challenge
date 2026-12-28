
/* ==== FUN_00445419 @ 00445419 ==== 
 * signature: undefined __register FUN_00445419(int param_1, char param_2)
 * body: 00445419-0044542f
 */

void FUN_00445419(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x204)) {
    *(char *)(param_1 + 0x204) = param_2;
    FUN_004280ac(param_1);
  }
  return;
}


