
/* ==== FUN_00432c60 @ 00432c60 ==== 
 * signature: undefined FUN_00432c60(void)
 * body: 00432c60-00432cb4
 */

undefined4 * FUN_00432c60(void)

{
  if ((DAT_00663ae8 & 1) != 0) {
    return DAT_00663ae4;
  }
  DAT_00663ae8 = DAT_00663ae8 | 1;
  DAT_00663ae4 = (undefined4 *)FUN_00423d90(0x1c);
  if (DAT_00663ae4 != (undefined4 *)0x0) {
    DAT_00663ae4[2] = 0;
    *DAT_00663ae4 = &PTR_FUN_006154c0;
    DAT_00663ae4[3] = 0x3f000000;
    DAT_00663ae4[5] = 0x3f000000;
    DAT_00663ae4[6] = 0;
    return DAT_00663ae4;
  }
  DAT_00663ae4 = (undefined4 *)0x0;
  return (undefined4 *)0x0;
}


