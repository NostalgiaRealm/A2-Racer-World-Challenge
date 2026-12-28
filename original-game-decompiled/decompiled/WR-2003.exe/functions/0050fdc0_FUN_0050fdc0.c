
/* ==== FUN_0050fdc0 @ 0050fdc0 ==== 
 * signature: undefined FUN_0050fdc0(void)
 * body: 0050fdc0-0050fe09
 */

int __thiscall FUN_0050fdc0(int param_1,byte param_2)

{
  FUN_0047bb80(*(undefined4 *)(param_1 + 8),(uint)*(ushort *)(param_1 + 0xe) << 2);
  *(undefined2 *)(param_1 + 0xc) = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  FUN_004780a0();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


