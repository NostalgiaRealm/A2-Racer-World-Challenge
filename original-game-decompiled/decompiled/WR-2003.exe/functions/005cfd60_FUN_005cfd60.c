
/* ==== FUN_005cfd60 @ 005cfd60 ==== 
 * signature: undefined FUN_005cfd60(void)
 * body: 005cfd60-005cfe48
 */

int __thiscall FUN_005cfd60(uint *param_1,int *param_2,int *param_3,char param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *local_8;
  
  iVar2 = *(int *)(param_1[10] + *param_3 * 4);
  iVar4 = 0;
  while ((iVar2 == 0 && (*param_2 < *param_3))) {
    iVar2 = *param_3 + -1;
    *param_3 = iVar2;
    iVar2 = *(int *)(param_1[10] + iVar2 * 4);
  }
  do {
    iVar2 = *param_2;
    iVar3 = *param_3;
    if (iVar2 <= iVar3) {
      local_8 = (int *)(param_1[10] + iVar3 * 4);
      do {
        if ((*local_8 != 0) && (iVar5 = iVar3 * 0x10 + 0x10, iVar3 * 0x10 < iVar5)) {
          piVar6 = (int *)(param_1[7] + iVar3 * 0x40);
          iVar5 = iVar5 + iVar3 * -0x10;
          do {
            iVar1 = *piVar6;
            if (iVar1 != 0) {
              if (iVar4 == 0) {
                if ((param_4 != '\0') || (*(uint *)(iVar1 + 0x10) < *param_1)) goto LAB_005cfde5;
              }
              else if (*(uint *)(iVar1 + 0x10) < *(uint *)(iVar4 + 0x10)) {
LAB_005cfde5:
                iVar4 = iVar1;
              }
            }
            piVar6 = piVar6 + 1;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
        }
        iVar3 = iVar3 + -1;
        local_8 = local_8 + -1;
      } while (iVar2 <= iVar3);
      if (iVar4 != 0) {
        return iVar4;
      }
    }
    iVar2 = iVar2 + -1;
    *param_2 = iVar2;
    while ((-1 < iVar2 && (*(int *)(param_1[10] + iVar2 * 4) == 0))) {
      iVar2 = iVar2 + -1;
      *param_2 = iVar2;
    }
    if (*param_2 < 0) {
      return 0;
    }
    *param_3 = *param_2;
  } while( true );
}


