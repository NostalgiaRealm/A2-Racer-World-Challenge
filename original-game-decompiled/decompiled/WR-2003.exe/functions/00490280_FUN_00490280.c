
/* ==== FUN_00490280 @ 00490280 ==== 
 * signature: undefined FUN_00490280(void)
 * body: 00490280-004902f8
 */

int FUN_00490280(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00423d90(0x20);
  if (iVar1 == 0) {
    DAT_00664d60 = 0;
  }
  else {
    FUN_00477f50(s_<not_read_from_INI>_00640a4c);
    *(undefined1 *)(iVar1 + 4) = 1;
    *(undefined4 *)(iVar1 + 8) = 0x42700000;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined4 *)(iVar1 + 0x14) = 0xc11cf5c3;
    *(undefined1 *)(iVar1 + 0x18) = 1;
    *(undefined4 *)(iVar1 + 0x1c) = 0xbf800000;
    DAT_00664d60 = iVar1;
  }
  FUN_004825b0();
  uVar2 = FUN_00481f60();
  FUN_00490100(uVar2);
  return DAT_00664d60;
}


