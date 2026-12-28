
/* ==== FUN_0054f710 @ 0054f710 ==== 
 * signature: undefined FUN_0054f710(void)
 * body: 0054f710-0054f74b
 */

int __thiscall FUN_0054f710(int param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = 0;
  if (*(short *)(param_1 + 0x10) != 0) {
    do {
      uVar2 = FUN_00503500();
      if ((int)uVar2 == param_2) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)((ulonglong)uVar2 >> 0x20));
  }
  return 0;
}


