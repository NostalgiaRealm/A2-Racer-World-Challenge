
/* ==== FUN_0048dfe0 @ 0048dfe0 ==== 
 * signature: undefined FUN_0048dfe0(void)
 * body: 0048dfe0-0048e058
 */

int FUN_0048dfe0(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = thunk_FUN_00479a60(0x20);
  if (iVar1 == 0) {
    DAT_0065681c = 0;
  }
  else {
    FUN_00475d20(s_<not_read_from_INI>_00632734);
    *(undefined1 *)(iVar1 + 4) = 1;
    *(undefined4 *)(iVar1 + 8) = 0x42700000;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined4 *)(iVar1 + 0x14) = 0xc11cf5c3;
    *(undefined1 *)(iVar1 + 0x18) = 1;
    *(undefined4 *)(iVar1 + 0x1c) = 0xbf800000;
    DAT_0065681c = iVar1;
  }
  FUN_00480530();
  uVar2 = FUN_0047ff00();
  FUN_0048de60(uVar2);
  return DAT_0065681c;
}


