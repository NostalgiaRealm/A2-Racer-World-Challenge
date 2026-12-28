
/* ==== FUN_0041c735 @ 0041c735 ==== 
 * signature: undefined __register FUN_0041c735(int param_1, HPALETTE param_2)
 * body: 0041c735-0041c737
 */

void FUN_0041c735(int param_1,HPALETTE param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *in_FS_OFFSET;
  byte bVar5;
  undefined4 uVar6;
  undefined4 uStack_7c;
  code *pcStack_78;
  undefined1 *puStack_74;
  undefined4 auStack_5c [21];
  undefined4 uStack_8;
  
  bVar5 = 0;
  iVar1 = *(int *)(param_1 + 0x20);
  if (param_2 == *(HPALETTE *)(iVar1 + 0x10)) {
    return;
  }
  if ((param_2 == (HPALETTE)0x0) && (*(int *)(iVar1 + 4) == 1)) {
    FUN_00415a5c(*(HGDIOBJ *)(iVar1 + 0x10));
    *(undefined4 *)(iVar1 + 0x10) = 0;
    FUN_0041c7e7();
    return;
  }
  FUN_0041bbdc(param_1);
  FUN_0041bbec(param_1);
  puVar3 = (undefined4 *)(iVar1 + 0x18);
  puVar4 = auStack_5c;
  for (iVar2 = 0x15; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + (uint)bVar5 * -2 + 1;
    puVar4 = puVar4 + (uint)bVar5 * -2 + 1;
  }
  puStack_74 = (undefined1 *)0x41c79e;
  uStack_8 = FUN_0041abfc(*(HBITMAP *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0x10),param_2,0,
                          (int)auStack_5c);
  pcStack_78 = thunk_FUN_004031cc;
  uStack_7c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_7c;
  uVar6 = 0;
  puStack_74 = &stack0xfffffffc;
  FUN_0041bdbc(param_1,uStack_8,param_2,(int *)0x0,*(undefined1 *)(iVar1 + 0x70),auStack_5c);
  *in_FS_OFFSET = uVar6;
  FUN_0041c7e7();
  return;
}


