
/* ==== FUN_004ba9d0 @ 004ba9d0 ==== 
 * signature: undefined FUN_004ba9d0(void)
 * body: 004ba9d0-004baa78
 */

void __thiscall FUN_004ba9d0(int param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = 0;
  iVar3 = 0;
  do {
    iVar2 = *param_2;
    if (iVar2 == 0) {
      iVar2 = *(int *)(param_1 + 0xc);
      if (iVar2 != 0) {
        if (*(short *)(iVar2 + 0x34) == 0) goto LAB_004baa42;
        if (*(short *)(iVar2 + 0x34) == 1) {
          iVar4 = 0;
          if (**(int **)(iVar2 + 0x30) != 0) {
            iVar4 = *(int *)(**(int **)(iVar2 + 0x30) + 8);
          }
          goto joined_r0x004baa40;
        }
      }
    }
    else {
      if (iVar2 == 1) {
        iVar2 = *(int *)(param_1 + 0x14);
      }
      else {
        if (iVar2 != 2) goto LAB_004baa44;
        iVar2 = *(int *)(param_1 + 0x10);
      }
      if (iVar2 != 0) {
        if (*(short *)(iVar2 + 0x34) == 0) {
LAB_004baa42:
          iVar1 = iVar2;
        }
        else if (*(short *)(iVar2 + 0x34) == 1) {
          iVar4 = 0;
          if (**(int **)(iVar2 + 0x30) != 0) {
            iVar4 = *(int *)(**(int **)(iVar2 + 0x30) + 8);
          }
joined_r0x004baa40:
          if (iVar4 == param_3) goto LAB_004baa42;
        }
      }
    }
LAB_004baa44:
    if (param_4 == -1) {
LAB_004baa61:
      if (iVar1 != 0) {
        return;
      }
    }
    else if (iVar1 != 0) {
      if ((*(uint *)(iVar1 + 0x1c) & 1 << ((byte)param_4 & 0x1f)) != 0) goto LAB_004baa61;
      iVar1 = 0;
    }
    iVar3 = iVar3 + 1;
    param_2 = param_2 + 1;
    if (2 < iVar3) {
      return;
    }
  } while( true );
}


