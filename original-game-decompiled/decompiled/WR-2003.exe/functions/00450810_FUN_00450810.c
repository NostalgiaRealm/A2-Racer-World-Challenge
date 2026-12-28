
/* ==== FUN_00450810 @ 00450810 ==== 
 * signature: undefined FUN_00450810(void)
 * body: 00450810-00450884
 */

undefined4 * __fastcall FUN_00450810(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0x3c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_005a4300();
    *(ushort *)(puVar1 + 2) = *(ushort *)(puVar1 + 2) & 0xff8f;
    *puVar1 = &PTR_FUN_00615b7c;
    puVar1[0xe] = 0;
    *(undefined1 *)(puVar1 + 0xb) = 0;
  }
  FUN_005a48c0(puVar1);
  if ((*(byte *)(param_1 + 8) >> 4 & 1) == 0) {
    *(ushort *)(puVar1 + 2) = *(ushort *)(puVar1 + 2) & 0xffef;
  }
  else {
    *(byte *)(puVar1 + 2) = *(byte *)(puVar1 + 2) | 0x10;
  }
  *(ushort *)(puVar1 + 2) =
       (byte)(*(byte *)(param_1 + 8) ^ (byte)*(ushort *)(puVar1 + 2)) & 0x60 ^
       *(ushort *)(puVar1 + 2);
  puVar1[0xe] = *(undefined4 *)(param_1 + 0x38);
  return puVar1;
}


