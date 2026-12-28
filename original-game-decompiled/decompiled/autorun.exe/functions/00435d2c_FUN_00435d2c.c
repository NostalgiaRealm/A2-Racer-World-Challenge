
/* ==== FUN_00435d2c @ 00435d2c ==== 
 * signature: undefined1 __register FUN_00435d2c(int param_1)
 * body: 00435d2c-00435d57
 */

undefined1 FUN_00435d2c(int param_1)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = (uint)*(byte *)(param_1 + 0x30);
  if ((*(byte *)(param_1 + 0x30) == 2) && (*(int *)(param_1 + 0x58) != 0)) {
    bVar1 = FUN_00435d2c(*(int *)(param_1 + 0x58));
    uVar2 = (uint)(byte)(&DAT_00449770)[bVar1 & 0x7f];
  }
  return (&DAT_00449774)[uVar2 & 0x7f];
}


