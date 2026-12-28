
/* ==== FUN_004e5230 @ 004e5230 ==== 
 * signature: undefined FUN_004e5230(void)
 * body: 004e5230-004e53ad
 */

int __thiscall FUN_004e5230(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  undefined1 local_14 [4];
  undefined1 *local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_c = 0;
  local_8 = param_1;
  FUN_00475d20(&DAT_0063868c);
  iVar2 = FUN_00475540(local_14,0);
  FUN_00475e70();
  if (iVar2 < 0) {
    return 0;
  }
  do {
    iVar3 = (uint)*(ushort *)(*param_2 + 2) - iVar2;
    iVar6 = 0;
    local_4 = iVar3;
    if (*(short *)(param_1 + 0xc) != 0) {
      do {
        iVar4 = *(int *)(*(int *)(param_1 + 8) + iVar6 * 4);
        if ((int)(uint)*(ushort *)(iVar4 + 2) <= iVar3) {
          pcVar7 = (char *)(iVar4 + 6);
          local_10 = (undefined1 *)(*param_2 + 6 + iVar2);
          cVar1 = *pcVar7;
          while( true ) {
            if (cVar1 == '\0') {
              local_c = local_c + 1;
              FUN_004757a0(iVar2,(uint)*(ushort *)(*(int *)(*(int *)(param_1 + 8) + iVar6 * 4) + 2)
                                 - (uint)*(ushort *)
                                          (*(int *)(*(int *)(param_1 + 0x10) + iVar6 * 4) + 2));
              iVar3 = *(int *)(*(int *)(param_1 + 0x10) + iVar6 * 4);
              uVar8 = 0;
              iVar4 = iVar2;
              if (*(short *)(iVar3 + 2) != 0) {
                do {
                  iVar2 = iVar4 + 1;
                  FUN_00475940(iVar4,*(undefined1 *)(iVar3 + 6 + uVar8));
                  iVar3 = *(int *)(*(int *)(param_1 + 0x10) + iVar6 * 4);
                  uVar8 = uVar8 + 1;
                  iVar4 = iVar2;
                } while (uVar8 < *(ushort *)(iVar3 + 2));
              }
              goto LAB_004e534b;
            }
            iVar4 = FUN_00553961(*local_10);
            iVar5 = FUN_00553961(*pcVar7);
            iVar3 = local_4;
            param_1 = local_8;
            if (iVar5 != iVar4) break;
            cVar1 = pcVar7[1];
            pcVar7 = pcVar7 + 1;
            local_10 = local_10 + 1;
          }
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)(uint)*(ushort *)(param_1 + 0xc));
    }
LAB_004e534b:
    FUN_00475d20(&DAT_0063868c);
    iVar2 = FUN_00475540(local_14,iVar2);
    FUN_00475e70();
    if (iVar2 < 0) {
      return local_c;
    }
  } while( true );
}


