
/* ==== FUN_0041cb44 @ 0041cb44 ==== 
 * signature: undefined __register FUN_0041cb44(int param_1, undefined2 * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 0041cb44-0041cbbd
 */

void FUN_0041cb44(int param_1,undefined2 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  HPALETTE pHVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *in_FS_OFFSET;
  byte bVar7;
  undefined4 uStackY_7c;
  code *pcStackY_78;
  undefined1 *puStackY_74;
  undefined4 local_5c [5];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 *local_8;
  
  bVar7 = 0;
  *param_2 = 2;
  local_8 = param_3;
  FUN_0041bbec(param_1);
  iVar1 = *(int *)(param_1 + 0x20);
  puVar5 = (undefined4 *)(iVar1 + 0x18);
  puVar6 = local_5c;
  for (iVar4 = 0x15; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + (uint)bVar7 * -2 + 1;
    puVar6 = puVar6 + (uint)bVar7 * -2 + 1;
  }
  local_44 = 0;
  local_48 = 0;
  puStackY_74 = (undefined1 *)0x41cb91;
  uVar2 = FUN_0041abfc(*(HBITMAP *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0x10),
                       (HPALETTE)*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x24),
                       (int)local_5c);
  *local_8 = uVar2;
  pcStackY_78 = thunk_FUN_004031cc;
  uStackY_7c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_7c;
  puStackY_74 = &stack0xfffffffc;
  pHVar3 = FUN_0041b258(*(HPALETTE *)(*(int *)(param_1 + 0x20) + 0x10));
  *param_4 = pHVar3;
  *in_FS_OFFSET = uStackY_7c;
  FUN_0041cbd8();
  return;
}


