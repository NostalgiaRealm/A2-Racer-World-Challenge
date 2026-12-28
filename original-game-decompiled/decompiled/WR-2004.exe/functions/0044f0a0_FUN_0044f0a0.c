
/* ==== FUN_0044f0a0 @ 0044f0a0 ==== 
 * signature: undefined FUN_0044f0a0(void)
 * body: 0044f0a0-0044f110
 */

undefined4 * __fastcall FUN_0044f0a0(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x3c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_0059d1c0();
    *(byte *)(puVar1 + 2) = *(byte *)(puVar1 + 2) & 0x8f;
    *puVar1 = &PTR_FUN_00609b74;
    puVar1[0xe] = 0;
    *(undefined1 *)(puVar1 + 0xb) = 0;
  }
  FUN_0059d760(puVar1);
  if ((*(byte *)(param_1 + 8) >> 4 & 1) == 0) {
    *(byte *)(puVar1 + 2) = *(byte *)(puVar1 + 2) & 0xef;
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


