
/* ==== FUN_00404ae0 @ 00404ae0 ==== 
 * signature: undefined FUN_00404ae0(void)
 * body: 00404ae0-00404b6a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00404ae0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = thunk_FUN_004825b0();
  puVar2 = (undefined4 *)FUN_0047bbc0(0xa4);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
    goto LAB_00404b59;
  }
  if (*(char *)(iVar1 + 0x40c) == '\0') {
LAB_00404b20:
    uVar3 = 0;
  }
  else {
    iVar1 = FUN_0047bbc0(0x60);
    if (iVar1 == 0) goto LAB_00404b20;
    uVar3 = FUN_00549b30();
  }
  FUN_004e9170(uVar3,0);
  puVar2[0x28] = 0xfffffffe;
  *puVar2 = &PTR_FUN_00614488;
  _DAT_00651d08 = 0x40c00000;
  FUN_004a42b0(1);
  FUN_004a9190();
LAB_00404b59:
  *param_1 = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  return;
}


