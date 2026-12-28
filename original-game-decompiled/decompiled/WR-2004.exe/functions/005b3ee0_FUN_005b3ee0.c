
/* ==== FUN_005b3ee0 @ 005b3ee0 ==== 
 * signature: undefined FUN_005b3ee0(void)
 * body: 005b3ee0-005b3f31
 */

void FUN_005b3ee0(void)

{
  int iVar1;
  
  if ((DAT_00658e20 & 1) == 0) {
    DAT_00658e20 = DAT_00658e20 | 1;
    iVar1 = DAT_00658e74;
    while (iVar1 != 0) {
      DAT_00658e74 = *(int *)(iVar1 + 4);
      FUN_00479a20(iVar1,0xc);
      iVar1 = DAT_00658e74;
    }
    DAT_00658e70 = 0;
    DAT_00658e78 = 0;
    DAT_00658e74 = 0;
  }
  return;
}


