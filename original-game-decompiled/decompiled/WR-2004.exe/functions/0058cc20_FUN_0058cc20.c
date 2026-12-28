
/* ==== FUN_0058cc20 @ 0058cc20 ==== 
 * signature: undefined FUN_0058cc20(void)
 * body: 0058cc20-0058cc71
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0058cc20(void)

{
  int iVar1;
  
  if ((DAT_0065850c & 1) == 0) {
    DAT_0065850c = DAT_0065850c | 1;
    iVar1 = DAT_00658590;
    while (iVar1 != 0) {
      DAT_00658590 = *(int *)(iVar1 + 4);
      FUN_00479a20(iVar1,0xc);
      iVar1 = DAT_00658590;
    }
    _DAT_0065858c = 0;
    DAT_00658594 = 0;
    DAT_00658590 = 0;
  }
  return;
}


