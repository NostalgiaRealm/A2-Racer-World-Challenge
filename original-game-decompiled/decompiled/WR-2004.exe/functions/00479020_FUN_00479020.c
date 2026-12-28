
/* ==== FUN_00479020 @ 00479020 ==== 
 * signature: undefined FUN_00479020(void)
 * body: 00479020-004790c5
 */

void __thiscall FUN_00479020(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 local_4 [4];
  
  iVar1 = FUN_00554700(*param_1 + 6,0x3d);
  FUN_00475df0(param_1,0,(iVar1 - *param_1) + -6);
  if ((DAT_006560b4 & 1) == 0) {
    DAT_006560b4 = DAT_006560b4 | 1;
    FUN_00475d20(&DAT_00631a58);
    FUN_00552acd(FUN_004790d0);
  }
  puVar3 = &param_2;
  uVar2 = param_2;
  FUN_00475820(local_4,&DAT_006560b0);
  uVar2 = FUN_00475820(puVar3,uVar2);
  FUN_00475eb0(uVar2);
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  return;
}


