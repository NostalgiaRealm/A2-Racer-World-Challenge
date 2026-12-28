
/* ==== FUN_00486f20 @ 00486f20 ==== 
 * signature: undefined FUN_00486f20(void)
 * body: 00486f20-00486ff8
 */

undefined4 * __thiscall FUN_00486f20(undefined4 *param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  *param_1 = &PTR_FUN_006179fc;
  if (*(short *)(param_1 + 3) != 0) {
    do {
      iVar2 = *(int *)(param_1[2] + iVar1 * 4);
      if (iVar2 != 0) {
        FUN_004780a0();
        FUN_0059c390();
        FUN_00423dd0(iVar2);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)(uint)*(ushort *)(param_1 + 3));
  }
  FUN_004fbdc0(0);
  iVar1 = *(int *)((int)param_1 + 0x12);
  iVar2 = (uint)*(ushort *)((int)param_1 + 0x16) * 0x10 + iVar1;
  for (; iVar1 != iVar2; iVar1 = iVar1 + 0x10) {
    FUN_0048e030(0);
  }
  FUN_0047bb80(*(undefined4 *)((int)param_1 + 0x12),(uint)*(ushort *)(param_1 + 6) << 4);
  *(undefined2 *)((int)param_1 + 0x16) = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined4 *)((int)param_1 + 0x12) = 0;
  FUN_0047bb80(param_1[2],(uint)*(ushort *)((int)param_1 + 0xe) << 2);
  *(undefined2 *)(param_1 + 3) = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_00614338;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


