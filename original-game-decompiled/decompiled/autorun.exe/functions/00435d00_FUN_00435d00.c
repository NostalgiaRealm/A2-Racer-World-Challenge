
/* ==== FUN_00435d00 @ 00435d00 ==== 
 * signature: undefined1 __register FUN_00435d00(int param_1)
 * body: 00435d00-00435d2b
 */

undefined1 FUN_00435d00(int param_1)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = (uint)*(byte *)(param_1 + 0x2f);
  if ((*(byte *)(param_1 + 0x2f) == 2) && (*(int *)(param_1 + 0x58) != 0)) {
    bVar1 = FUN_00435d00(*(int *)(param_1 + 0x58));
    uVar2 = (uint)(byte)(&DAT_00449770)[bVar1 & 0x7f];
  }
  return (&DAT_00449774)[uVar2 & 0x7f];
}


