
/* ==== FUN_0057fae0 @ 0057fae0 ==== 
 * signature: undefined FUN_0057fae0(void)
 * body: 0057fae0-0057fb0b
 */

int __thiscall FUN_0057fae0(int param_1,ushort param_2)

{
  if ((*(int *)(param_1 + 0x28) != 0) && (param_2 < *(ushort *)(param_1 + 10))) {
    return *(int *)(param_1 + 0x28) + (uint)*(ushort *)(param_1 + 8) * (uint)param_2 * 8;
  }
  return 0;
}


