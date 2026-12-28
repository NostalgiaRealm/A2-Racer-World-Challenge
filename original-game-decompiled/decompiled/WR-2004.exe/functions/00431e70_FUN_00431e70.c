
/* ==== FUN_00431e70 @ 00431e70 ==== 
 * signature: undefined FUN_00431e70(void)
 * body: 00431e70-00431ec4
 */

undefined4 * FUN_00431e70(void)

{
  if ((DAT_00655600 & 1) != 0) {
    return DAT_006555fc;
  }
  DAT_00655600 = DAT_00655600 | 1;
  DAT_006555fc = (undefined4 *)thunk_FUN_00479a60(0x1c);
  if (DAT_006555fc != (undefined4 *)0x0) {
    DAT_006555fc[2] = 0;
    *DAT_006555fc = &PTR_FUN_006094cc;
    DAT_006555fc[3] = 0x3f000000;
    DAT_006555fc[5] = 0x3f000000;
    DAT_006555fc[6] = 0;
    return DAT_006555fc;
  }
  DAT_006555fc = (undefined4 *)0x0;
  return (undefined4 *)0x0;
}


