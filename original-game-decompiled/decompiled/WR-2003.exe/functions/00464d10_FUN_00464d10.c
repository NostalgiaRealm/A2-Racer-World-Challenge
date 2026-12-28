
/* ==== FUN_00464d10 @ 00464d10 ==== 
 * signature: undefined FUN_00464d10(void)
 * body: 00464d10-00464ea1
 */

undefined4 * __thiscall FUN_00464d10(undefined4 *param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_006167ac;
  FUN_004fc460(1);
  FUN_004fc460(1);
  iVar2 = param_1[0xcc];
  iVar1 = FUN_004c25f0();
  FUN_004b7210(iVar2,iVar2 + iVar1 * 4);
  iVar2 = FUN_00477030();
  FUN_0047bb80(param_1[0xcc],iVar2 * 4);
  *(undefined2 *)(param_1 + 0xcd) = 0;
  *(undefined2 *)((int)param_1 + 0x336) = 0;
  param_1[0xcc] = 0;
  iVar2 = param_1[0xca];
  iVar1 = FUN_004c25f0();
  FUN_004b7210(iVar2,iVar2 + iVar1 * 4);
  iVar2 = FUN_00477030();
  FUN_0047bb80(param_1[0xca],iVar2 * 4);
  *(undefined2 *)(param_1 + 0xcb) = 0;
  *(undefined2 *)((int)param_1 + 0x32e) = 0;
  param_1[0xca] = 0;
  FUN_004fc460(1);
  FUN_004fc460(1);
  FUN_004780a0();
  param_1[0xc0] = &PTR_FUN_00615f70;
  FUN_00403c40();
  *param_1 = &PTR_FUN_006162f4;
  FUN_00463fd0();
  FUN_00463fd0();
  FUN_00463fd0();
  FUN_00463fd0();
  FUN_00497ec0();
  FUN_00497ec0();
  FUN_00460720();
  FUN_00497ec0();
  FUN_00497ec0();
  FUN_00460720();
  FUN_004fc460(1);
  FUN_004fc460(1);
  FUN_004fc460(1);
  FUN_004fc460(1);
  FUN_00463fd0();
  FUN_00460740();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


