
/* ==== FUN_004adf50 @ 004adf50 ==== 
 * signature: undefined FUN_004adf50(void)
 * body: 004adf50-004adfe9
 */

int __thiscall FUN_004adf50(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  
  iVar4 = 0;
  if (*(short *)(param_1 + 5) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 1) + iVar4 * 4);
      if (iVar1 != 0) {
        FUN_00478090(iVar1 + 8);
        cVar3 = FUN_00478230(param_2);
        if (cVar3 == '\0') {
LAB_004adfb8:
          bVar2 = false;
        }
        else {
          FUN_00478090(iVar1 + 0xc);
          cVar3 = FUN_00478230(param_3);
          FUN_004780a0();
          if (cVar3 == '\0') goto LAB_004adfb8;
          bVar2 = true;
        }
        FUN_004780a0();
        if (bVar2) {
          return iVar1;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 5));
  }
  return 0;
}


