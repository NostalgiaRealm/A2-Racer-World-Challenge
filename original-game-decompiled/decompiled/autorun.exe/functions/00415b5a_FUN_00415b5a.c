
/* ==== FUN_00415b5a @ 00415b5a ==== 
 * signature: undefined __register FUN_00415b5a(int param_1, byte * param_2)
 * body: 00415b5a-00415b5b
 */

void FUN_00415b5a(int param_1,byte *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *puStack_c;
  
  pcStack_18 = (code *)0x415b77;
  uVar1 = FUN_00415ad0(param_2,(uint)*(ushort *)(param_1 + 0x20));
  pcStack_18 = (code *)0x415b81;
  FUN_00415b44(param_1);
  pcStack_1c = thunk_FUN_00403480;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcStack_18 = (code *)&stack0xfffffffc;
  for (puStack_c = *(undefined4 **)(param_1 + 4); puStack_c != (undefined4 *)0x0;
      puStack_c = (undefined4 *)*puStack_c) {
    if ((short)uVar1 == *(short *)(puStack_c + 3)) {
      uVar2 = FUN_00407b20(puStack_c + 4,(int *)param_2,(uint)*(ushort *)(param_1 + 0x20));
      if ((char)uVar2 != '\0') break;
    }
  }
  if (puStack_c == (undefined4 *)0x0) {
    puStack_c = (undefined4 *)FUN_004026b8(*(ushort *)(param_1 + 0x20) + 0x10);
    *puStack_c = *(undefined4 *)(param_1 + 4);
    puStack_c[1] = 0;
    puStack_c[2] = *(undefined4 *)param_2;
    *(short *)(puStack_c + 3) = (short)uVar1;
    FUN_004027d0((undefined4 *)param_2,puStack_c + 4,(uint)*(ushort *)(param_1 + 0x20));
    *(undefined4 **)(param_1 + 4) = puStack_c;
  }
  puStack_c[1] = puStack_c[1] + 1;
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00415c37;
  pcStack_1c = (code *)0x415c2f;
  FUN_00415b50(param_1);
  return;
}


