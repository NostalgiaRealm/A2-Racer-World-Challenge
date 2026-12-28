
/* ==== FUN_00544e80 @ 00544e80 ==== 
 * signature: undefined FUN_00544e80(void)
 * body: 00544e80-00544f04
 */

int FUN_00544e80(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  
  iVar3 = 0;
  if (*(short *)(param_1 + 100) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x60) + iVar3 * 4);
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0x20) == param_2)) {
        cVar2 = FUN_004b71e0(0);
        if ((cVar2 != '\0') && ((*(uint *)(iVar1 + 0x1c) >> 1 & 1) != 0)) {
          cVar2 = FUN_00544f10(iVar1 + 0x24,param_3);
          if (cVar2 != '\0') {
            cVar2 = FUN_00544f60(iVar1,2);
            if (cVar2 != '\0') {
              cVar2 = FUN_00544ff0(iVar1,2);
              if (cVar2 != '\0') {
                return iVar1;
              }
            }
          }
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 100));
  }
  return 0;
}


