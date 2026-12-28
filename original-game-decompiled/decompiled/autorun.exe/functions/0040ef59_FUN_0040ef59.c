
/* ==== FUN_0040ef59 @ 0040ef59 ==== 
 * signature: undefined __register FUN_0040ef59(undefined4 * param_1, undefined4 param_2)
 * body: 0040ef59-0040ef5b
 */

void FUN_0040ef59(undefined4 *param_1,undefined4 param_2)

{
  undefined **ppuVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined1 *puVar2;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  char cStack_e;
  undefined1 uStack_d;
  undefined4 uStack_c;
  undefined4 *puStack_8;
  
  puVar2 = &stack0xfffffffc;
  puStack_14 = (undefined1 *)0x40ef72;
  uStack_c = param_2;
  puStack_8 = param_1;
  FUN_0040bd68(DAT_0044a614);
  pcStack_18 = thunk_FUN_00403480;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  cStack_e = (*(ushort *)(puStack_8 + 8) & 0x201) == 0;
  puStack_14 = &stack0xfffffffc;
  if ((bool)cStack_e) {
    pcStack_20 = (code *)0x40efa7;
    puStack_14 = &stack0xfffffffc;
    FUN_0040edb0();
  }
  pcStack_24 = thunk_FUN_00403480;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  ppuVar1 = (undefined **)FUN_00402ca8(puStack_8);
  uStack_d = FUN_0040eeb4(ppuVar1,extraout_EDX,extraout_ECX,(int)puVar2);
  if (cStack_e != '\0') {
    FUN_0040ee10();
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0040eff2;
  if (cStack_e != '\0') {
    pcStack_24 = (code *)0x40efea;
    FUN_0040ee40();
  }
  return;
}


