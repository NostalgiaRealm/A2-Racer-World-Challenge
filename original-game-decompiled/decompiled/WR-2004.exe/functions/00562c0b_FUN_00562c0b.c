
/* ==== FUN_00562c0b @ 00562c0b ==== 
 * signature: undefined FUN_00562c0b(void)
 * body: 00562c0b-00562c81
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00562c0b(uint param_1,HANDLE param_2)

{
  int iVar1;
  DWORD nStdHandle;
  
  if (param_1 < DAT_00671640) {
    iVar1 = (param_1 & 0x1f) * 8;
    if (*(int *)((&DAT_00671540)[(int)param_1 >> 5] + iVar1) == -1) {
      if (DAT_00640570 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_00562c61;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,param_2);
      }
LAB_00562c61:
      *(HANDLE *)((&DAT_00671540)[(int)param_1 >> 5] + iVar1) = param_2;
      return 0;
    }
  }
  DAT_00658028 = 0;
  _DAT_00658024 = 9;
  return 0xffffffff;
}


