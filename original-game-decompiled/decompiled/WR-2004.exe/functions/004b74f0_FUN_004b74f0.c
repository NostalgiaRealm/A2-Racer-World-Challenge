
/* ==== FUN_004b74f0 @ 004b74f0 ==== 
 * signature: undefined FUN_004b74f0(void)
 * body: 004b74f0-004b7573
 */

void __thiscall FUN_004b74f0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = 0;
  iVar3 = 0;
  do {
    iVar2 = *(int *)(param_2 + iVar3 * 4);
    if (iVar2 == 0) {
      iVar2 = *(int *)(param_1 + 0xc);
LAB_004b751c:
      if (iVar2 != 0) {
        if (*(short *)(iVar2 + 0x34) == 0) {
LAB_004b7546:
          iVar1 = iVar2;
        }
        else if (*(short *)(iVar2 + 0x34) == 1) {
          if (**(int **)(iVar2 + 0x30) == 0) {
            iVar4 = 0;
          }
          else {
            iVar4 = *(int *)(**(int **)(iVar2 + 0x30) + 8);
          }
          if (iVar4 == param_3) goto LAB_004b7546;
        }
      }
    }
    else {
      if (iVar2 == 1) {
        iVar2 = *(int *)(param_1 + 0x14);
        goto LAB_004b751c;
      }
      if (iVar2 == 2) {
        iVar2 = *(int *)(param_1 + 0x10);
        goto LAB_004b751c;
      }
    }
    if (param_4 == -1) {
LAB_004b7563:
      if (iVar1 != 0) {
        return;
      }
    }
    else if (iVar1 != 0) {
      if ((1 << ((byte)param_4 & 0x1f) & *(uint *)(iVar1 + 0x1c)) != 0) goto LAB_004b7563;
      iVar1 = 0;
    }
    iVar3 = iVar3 + 1;
    if (2 < iVar3) {
      return;
    }
  } while( true );
}


