
/* ==== FUN_0055a783 @ 0055a783 ==== 
 * signature: undefined FUN_0055a783(void)
 * body: 0055a783-0055a7e3
 */

SIZE_T FUN_0055a783(LPCVOID param_1)

{
  int iVar1;
  byte *pbVar2;
  SIZE_T SVar3;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  if (DAT_0067fbe8 == 3) {
    iVar1 = FUN_0056061e(param_1);
    if (iVar1 != 0) {
      return *(int *)((int)param_1 + -4) - 9;
    }
  }
  else if ((DAT_0067fbe8 == 2) &&
          (pbVar2 = (byte *)FUN_00561379(param_1,local_c,local_8), pbVar2 != (byte *)0x0)) {
    return (uint)*pbVar2 << 4;
  }
  SVar3 = HeapSize(DAT_0067fbe4,0,param_1);
  return SVar3;
}


