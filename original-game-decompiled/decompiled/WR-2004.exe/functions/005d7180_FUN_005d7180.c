
/* ==== FUN_005d7180 @ 005d7180 ==== 
 * signature: undefined FUN_005d7180(void)
 * body: 005d7180-005d72f7
 */

void FUN_005d7180(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int local_c;
  int local_8;
  
  iVar7 = 0;
  local_c = 0;
  if (DAT_00659798 != 0) {
    iVar3 = *(int *)(DAT_00659798 + 4);
    local_8 = 0;
    iVar2 = FUN_005d0e40(DAT_00659798);
    if (0 < iVar2) {
      do {
        if (iVar3 != 0) {
          iVar1 = *(int *)(iVar3 + 0x3c);
          if (iVar1 != 0) {
            iVar5 = *(int *)(iVar1 + 4);
            iVar7 = 0;
            local_c = FUN_005d0e40(iVar1);
            if (0 < local_c) {
              do {
                if (((iVar5 == 0) || (iVar5 == 2)) || (iVar5 == 1)) break;
                iVar5 = *(int *)(*(int *)(iVar3 + 0x3c) + 8 + iVar7 * 4);
                iVar7 = iVar7 + 1;
              } while (iVar7 < local_c);
            }
          }
          if (iVar7 != local_c) {
            FUN_00553791(param_1,s_hash__d_f_d_00649c64,local_8,*(undefined4 *)(iVar3 + 0x4c));
            if (*(int *)(iVar3 + 0x34) != 0) {
              piVar4 = (int *)(*(int *)(iVar3 + 0x34) + 4);
              iVar1 = *piVar4;
              while (iVar1 != 0) {
                piVar4 = piVar4 + 1;
                FUN_00553791(param_1,&DAT_00649c5c,*(uint *)(iVar1 + 0x14) & 0xffffff);
                iVar1 = *piVar4;
              }
            }
            FUN_00553791(param_1,s_neighbors__00649c4c);
            iVar1 = *(int *)(iVar3 + 0x3c);
            if (iVar1 != 0) {
              iVar5 = *(int *)(iVar1 + 4);
              iVar7 = 0;
              local_c = FUN_005d0e40(iVar1);
              if (0 < local_c) {
                do {
                  if (iVar5 == 2) {
                    uVar6 = 0xfffffffd;
                  }
                  else if (iVar5 == 1) {
                    uVar6 = 0xfffffffe;
                  }
                  else if (iVar5 == 0) {
                    uVar6 = 0xffffffff;
                  }
                  else {
                    uVar6 = *(undefined4 *)(iVar5 + 0x4c);
                  }
                  FUN_00553791(param_1,&PTR_DAT_0062cdcc,uVar6);
                  iVar5 = *(int *)(*(int *)(iVar3 + 0x3c) + 8 + iVar7 * 4);
                  iVar7 = iVar7 + 1;
                } while (iVar7 < local_c);
              }
            }
            FUN_00553791(param_1,&DAT_0062da7c);
          }
        }
        iVar3 = *(int *)(DAT_00659798 + 8 + local_8 * 4);
        local_8 = local_8 + 1;
      } while (local_8 < iVar2);
    }
  }
  return;
}


