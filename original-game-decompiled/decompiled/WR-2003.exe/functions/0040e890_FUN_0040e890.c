
/* ==== FUN_0040e890 @ 0040e890 ==== 
 * signature: undefined FUN_0040e890(void)
 * body: 0040e890-0040e904
 */

undefined4 * __thiscall FUN_0040e890(undefined4 *param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[3];
  iVar1 = iVar2 + (uint)*(ushort *)(param_1 + 4) * 4;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 4) {
    FUN_0041c6c0(0);
  }
  FUN_0047bb80(param_1[3],(uint)*(ushort *)((int)param_1 + 0x12) << 2);
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  param_1[3] = 0;
  FUN_004780a0();
  *param_1 = &PTR_FUN_00614338;
  if ((param_2 & 1) != 0) {
    FUN_0047bc80(param_1);
  }
  return param_1;
}


