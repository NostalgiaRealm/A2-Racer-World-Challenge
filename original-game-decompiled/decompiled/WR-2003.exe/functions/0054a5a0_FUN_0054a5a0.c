
/* ==== FUN_0054a5a0 @ 0054a5a0 ==== 
 * signature: undefined FUN_0054a5a0(void)
 * body: 0054a5a0-0054a627
 */

int FUN_0054a5a0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  
  iVar3 = 0;
  if (*(short *)(param_1 + 100) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x60) + iVar3 * 4);
      if ((((iVar1 != 0) && (*(int *)(iVar1 + 0x20) == param_2)) &&
          (cVar2 = FUN_004ba6c0(0), cVar2 != '\0')) &&
         ((((*(uint *)(iVar1 + 0x1c) >> 1 & 1) != 0 &&
           (cVar2 = FUN_0054a630(iVar1 + 0x24,param_3), cVar2 != '\0')) &&
          ((cVar2 = FUN_0054a680(iVar1,2), cVar2 != '\0' &&
           (cVar2 = FUN_0054a700(iVar1,2), cVar2 != '\0')))))) {
        return iVar1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 100));
  }
  return 0;
}


