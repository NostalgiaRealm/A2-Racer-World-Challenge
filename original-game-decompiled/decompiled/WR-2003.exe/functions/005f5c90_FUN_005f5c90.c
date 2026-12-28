
/* ==== FUN_005f5c90 @ 005f5c90 ==== 
 * signature: undefined FUN_005f5c90(void)
 * body: 005f5c90-005f5f0a
 */

void FUN_005f5c90(int param_1,int param_2,int param_3,int *param_4,int *param_5,int *param_6,
                 int *param_7,int *param_8)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar6 = 0;
  local_10 = 0;
  local_8 = 0;
  local_c = 0;
  local_4 = 0;
  for (; (param_1 != 0 && (*(int *)(param_1 + 0x30) != 0)); param_1 = *(int *)(param_1 + 0x30)) {
    uVar1 = *(uint *)(param_1 + 0x50);
    if (((uVar1 & 0x400) != 0) && (DAT_00667df8 != 0)) goto LAB_005f5d4b;
    if (param_3 == 0) {
      if (DAT_0066765c == 0) {
        if (DAT_00667654 == 0) {
          if (*(int *)(param_1 + 0x18) == 0) goto LAB_005f5d4b;
          iVar3 = FUN_005f3620(*(int *)(param_1 + 0x18),0);
          uVar1 = (uint)(iVar3 == 0);
        }
        else {
          uVar1 = ~uVar1 >> 0x12 & 1;
        }
LAB_005f5d47:
        if (uVar1 == 0) goto LAB_005f5d50;
LAB_005f5d4b:
        *(undefined4 *)(param_1 + 0x48) = 0;
      }
      else {
        if ((uVar1 & 0x40000) != 0) {
          uVar1 = (uint)(DAT_00667654 == 0);
          goto LAB_005f5d47;
        }
        if (*(int *)(param_1 + 0x3c) == 0) goto LAB_005f5d4b;
        piVar4 = (int *)(*(int *)(param_1 + 0x3c) + 4);
        iVar3 = *piVar4;
        if (iVar3 == 0) goto LAB_005f5d4b;
        do {
          piVar4 = piVar4 + 1;
          if ((*(uint *)(iVar3 + 0x50) & 0x40000) != 0) goto LAB_005f5d50;
          iVar3 = *piVar4;
        } while (iVar3 != 0);
        *(undefined4 *)(param_1 + 0x48) = 0;
      }
    }
    else {
LAB_005f5d50:
      iVar6 = iVar6 + 1;
      *(int *)(param_1 + 0x48) = iVar6;
      iVar3 = FUN_005dc790(*(undefined4 *)(param_1 + 0x3c));
      local_c = local_c + iVar3;
      if ((*(uint *)(param_1 + 0x50) & 0x1000) == 0) {
        iVar3 = FUN_005dc790(*(undefined4 *)(param_1 + 0x38));
        local_8 = local_8 + iVar3;
      }
      else {
        local_10 = local_10 + 1;
      }
      if (*(int *)(param_1 + 0x44) != 0) {
        iVar3 = FUN_005dc790(*(int *)(param_1 + 0x44));
        local_4 = local_4 + iVar3;
      }
    }
  }
  if (param_2 != 0) {
    piVar4 = (int *)(param_2 + 4);
    iVar3 = *(int *)(param_2 + 4);
    while (iVar3 != 0) {
      piVar4 = piVar4 + 1;
      uVar1 = *(uint *)(iVar3 + 0x50);
      if (((uVar1 & 0x400) != 0) && (DAT_00667df8 != 0)) goto LAB_005f5e5b;
      if (param_3 == 0) {
        if (DAT_0066765c == 0) {
          if (DAT_00667654 == 0) {
            if (*(int *)(iVar3 + 0x18) == 0) goto LAB_005f5e5b;
            iVar2 = FUN_005f3620(*(int *)(iVar3 + 0x18),0);
            uVar1 = (uint)(iVar2 == 0);
          }
          else {
            uVar1 = ~uVar1 >> 0x12 & 1;
          }
LAB_005f5e57:
          if (uVar1 == 0) goto LAB_005f5e60;
LAB_005f5e5b:
          *(undefined4 *)(iVar3 + 0x48) = 0;
        }
        else {
          if ((uVar1 & 0x40000) != 0) {
            uVar1 = (uint)(DAT_00667654 == 0);
            goto LAB_005f5e57;
          }
          if (*(int *)(iVar3 + 0x3c) == 0) goto LAB_005f5e5b;
          piVar5 = (int *)(*(int *)(iVar3 + 0x3c) + 4);
          iVar2 = *piVar5;
          if (iVar2 == 0) goto LAB_005f5e5b;
          do {
            piVar5 = piVar5 + 1;
            if ((*(uint *)(iVar2 + 0x50) & 0x40000) != 0) goto LAB_005f5e60;
            iVar2 = *piVar5;
          } while (iVar2 != 0);
          *(undefined4 *)(iVar3 + 0x48) = 0;
        }
      }
      else {
LAB_005f5e60:
        iVar6 = iVar6 + 1;
        *(int *)(iVar3 + 0x48) = iVar6;
        iVar2 = FUN_005dc790(*(undefined4 *)(iVar3 + 0x3c));
        local_c = local_c + iVar2;
        if ((*(uint *)(iVar3 + 0x50) & 0x1000) == 0) {
          iVar2 = FUN_005dc790(*(undefined4 *)(iVar3 + 0x38));
          local_8 = local_8 + iVar2;
        }
        else {
          local_10 = local_10 + 1;
        }
        if (*(int *)(iVar3 + 0x44) != 0) {
          iVar3 = FUN_005dc790(*(int *)(iVar3 + 0x44));
          local_4 = local_4 + iVar3;
        }
      }
      iVar3 = *piVar4;
    }
  }
  DAT_00667e38 = DAT_00667e38 + 1 + iVar6;
  *param_4 = iVar6;
  *param_5 = local_10;
  *param_6 = local_c;
  *param_7 = local_8;
  *param_8 = local_4;
  return;
}


