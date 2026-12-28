
/* ==== FUN_005e2b40 @ 005e2b40 ==== 
 * signature: undefined FUN_005e2b40(void)
 * body: 005e2b40-005e2ced
 */

void FUN_005e2b40(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_14 = 0;
  local_10 = 0;
  if (DAT_00667e50 != 0) {
    iVar3 = *(int *)(DAT_00667e50 + 4);
    local_c = 0;
    iVar1 = FUN_005dc790(DAT_00667e50);
    if (0 < iVar1) {
      local_8 = 4;
      do {
        if (iVar3 != 0) {
          iVar2 = *(int *)(iVar3 + 0x3c);
          if (iVar2 != 0) {
            iVar5 = *(int *)(iVar2 + 4);
            local_14 = 0;
            local_10 = FUN_005dc790(iVar2);
            if (0 < local_10) {
              iVar2 = 4;
              do {
                if (((iVar5 == 0) || (iVar5 == 2)) || (iVar5 == 1)) break;
                iVar5 = *(int *)(*(int *)(iVar3 + 0x3c) + 4 + iVar2);
                local_14 = local_14 + 1;
                iVar2 = iVar2 + 4;
              } while (local_14 < local_10);
            }
          }
          if (local_14 != local_10) {
            FUN_005592e1(param_1,s_hash__d_f_d_006582b8,local_c,*(undefined4 *)(iVar3 + 0x4c));
            if (*(int *)(iVar3 + 0x34) != 0) {
              piVar4 = (int *)(*(int *)(iVar3 + 0x34) + 4);
              iVar2 = *piVar4;
              while (iVar2 != 0) {
                piVar4 = piVar4 + 1;
                FUN_005592e1(param_1,&DAT_006582b0,*(uint *)(iVar2 + 0x14) & 0xffffff);
                iVar2 = *piVar4;
              }
            }
            FUN_005592e1(param_1,s_neighbors__006582a0);
            iVar2 = *(int *)(iVar3 + 0x3c);
            if (iVar2 != 0) {
              iVar5 = *(int *)(iVar2 + 4);
              local_14 = 0;
              local_10 = FUN_005dc790(iVar2);
              if (0 < local_10) {
                iVar7 = 4;
                iVar2 = local_10;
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
                  FUN_005592e1(param_1,&PTR_s_CORONA_0063ae98,uVar6);
                  iVar5 = *(int *)(*(int *)(iVar3 + 0x3c) + 4 + iVar7);
                  iVar7 = iVar7 + 4;
                  iVar2 = iVar2 + -1;
                  local_14 = local_10;
                } while (iVar2 != 0);
              }
            }
            FUN_005592e1(param_1,&DAT_0063bb6c);
          }
        }
        iVar3 = *(int *)(local_8 + 4 + DAT_00667e50);
        local_8 = local_8 + 4;
        local_c = local_c + 1;
      } while (local_c < iVar1);
    }
  }
  return;
}


