
/* ==== FUN_0057a190 @ 0057a190 ==== 
 * signature: undefined FUN_0057a190(void)
 * body: 0057a190-0057a1b6
 */

int __thiscall FUN_0057a190(int param_1,ushort param_2)

{
  if ((*(int *)(param_1 + 0x28) != 0) && (param_2 < *(ushort *)(param_1 + 10))) {
    return *(int *)(param_1 + 0x28) + (uint)*(ushort *)(param_1 + 8) * (uint)param_2 * 8;
  }
  return 0;
}


