
/* ==== FUN_00554c33 @ 00554c33 ==== 
 * signature: undefined FUN_00554c33(void)
 * body: 00554c33-00554c93
 */

SIZE_T FUN_00554c33(LPCVOID param_1)

{
  int iVar1;
  byte *pbVar2;
  SIZE_T SVar3;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  if (DAT_00671528 == 3) {
    iVar1 = FUN_0055aaee(param_1);
    if (iVar1 != 0) {
      return *(int *)((int)param_1 + -4) - 9;
    }
  }
  else if ((DAT_00671528 == 2) &&
          (pbVar2 = (byte *)FUN_0055b849(param_1,local_c,local_8), pbVar2 != (byte *)0x0)) {
    return (uint)*pbVar2 << 4;
  }
  SVar3 = HeapSize(DAT_00671524,0,param_1);
  return SVar3;
}


