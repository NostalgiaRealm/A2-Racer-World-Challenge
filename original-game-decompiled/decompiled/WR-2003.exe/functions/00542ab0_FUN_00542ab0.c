
/* ==== FUN_00542ab0 @ 00542ab0 ==== 
 * signature: undefined FUN_00542ab0(void)
 * body: 00542ab0-00542b16
 */

void __fastcall FUN_00542ab0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0061c6cc;
  FUN_004780a0();
  iVar2 = *(int *)((int)param_1 + 0x39);
  iVar1 = iVar2 + (uint)*(ushort *)((int)param_1 + 0x3d) * 4;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 4) {
    FUN_0041beb0();
  }
  FUN_0047bb80(*(undefined4 *)((int)param_1 + 0x39),(uint)*(ushort *)((int)param_1 + 0x3f) << 2);
  *(undefined2 *)((int)param_1 + 0x3d) = 0;
  *(undefined2 *)((int)param_1 + 0x3f) = 0;
  *(undefined4 *)((int)param_1 + 0x39) = 0;
  FUN_004780a0();
  FUN_004a6cd0();
  return;
}


