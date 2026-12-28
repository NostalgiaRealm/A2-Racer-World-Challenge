
/* ==== FUN_004049c0 @ 004049c0 ==== 
 * signature: undefined FUN_004049c0(void)
 * body: 004049c0-00404a47
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004049c0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = thunk_FUN_00480530();
  puVar2 = (undefined4 *)FUN_00479a60(0xa4);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
    goto LAB_00404a36;
  }
  if (*(char *)(iVar1 + 0x40c) == '\0') {
LAB_004049fd:
    uVar3 = 0;
  }
  else {
    iVar1 = FUN_00479a60(0x60);
    if (iVar1 == 0) goto LAB_004049fd;
    uVar3 = FUN_00544450();
  }
  FUN_004e4bc0(uVar3,0);
  puVar2[0x28] = 0xfffffffe;
  *puVar2 = &PTR_FUN_00608490;
  _DAT_006436f4 = 0x40c00000;
  FUN_004a1e50(1);
  FUN_004a6af0();
LAB_00404a36:
  *param_1 = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  return;
}


