
/* ==== FUN_0056873b @ 0056873b ==== 
 * signature: undefined FUN_0056873b(void)
 * body: 0056873b-005687b1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0056873b(uint param_1,HANDLE param_2)

{
  int iVar1;
  DWORD nStdHandle;
  
  if (param_1 < DAT_0067fd00) {
    iVar1 = (param_1 & 0x1f) * 8;
    if (*(int *)((&DAT_0067fc00)[(int)param_1 >> 5] + iVar1) == -1) {
      if (DAT_0064eb80 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_00568791;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,param_2);
      }
LAB_00568791:
      *(HANDLE *)((&DAT_0067fc00)[(int)param_1 >> 5] + iVar1) = param_2;
      return 0;
    }
  }
  DAT_00666670 = 0;
  _DAT_0066666c = 9;
  return 0xffffffff;
}


