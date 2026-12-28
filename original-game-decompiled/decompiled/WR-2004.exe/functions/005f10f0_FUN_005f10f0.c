
/* ==== FUN_005f10f0 @ 005f10f0 ==== 
 * signature: undefined FUN_005f10f0(void)
 * body: 005f10f0-005f1272
 */

void FUN_005f10f0(undefined4 param_1,int param_2,uint param_3,uint param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  undefined4 local_4;
  
  if (param_2 != 0) {
    FUN_005d51d0(DAT_006596b0);
    if (param_3 == param_4) {
      param_4 = 0;
    }
    iVar1 = FUN_005d0e40(*(undefined4 *)(param_3 + 0x3c));
    local_4 = FUN_005d0ea0(iVar1 * 2 + 2);
    DAT_00659780 = DAT_00659780 + 1;
    uVar5 = param_3;
    do {
      if (*(int *)(uVar5 + 0x48) != DAT_00659780) {
        *(int *)(uVar5 + 0x48) = DAT_00659780;
        FUN_005d02c0(&local_4,uVar5);
      }
      iVar1 = *(int *)(uVar5 + 0x3c);
      if (iVar1 != 0) {
        piVar6 = (int *)(iVar1 + 4);
        iVar1 = *(int *)(iVar1 + 4);
        while (iVar1 != 0) {
          piVar6 = piVar6 + 1;
          if (*(int *)(iVar1 + 0x48) != DAT_00659780) {
            *(int *)(iVar1 + 0x48) = DAT_00659780;
            if (param_5 == 0) {
              if (DAT_00658fa4 == 0) {
                if (DAT_00658f9c == 0) {
                  if (*(int *)(iVar1 + 0x18) == 0) goto LAB_005f1221;
                  iVar3 = FUN_005e79d0(*(int *)(iVar1 + 0x18),0);
                  uVar2 = (uint)(iVar3 == 0);
                }
                else {
                  uVar2 = ~*(uint *)(iVar1 + 0x50) >> 0x12 & 1;
                }
              }
              else {
                if ((*(uint *)(iVar1 + 0x50) & 0x40000) == 0) {
                  if (*(int *)(iVar1 + 0x3c) != 0) {
                    piVar4 = (int *)(*(int *)(iVar1 + 0x3c) + 4);
                    iVar3 = *piVar4;
                    while (iVar3 != 0) {
                      piVar4 = piVar4 + 1;
                      if ((*(uint *)(iVar3 + 0x50) & 0x40000) != 0) goto LAB_005f1213;
                      iVar3 = *piVar4;
                    }
                  }
                  goto LAB_005f1221;
                }
                uVar2 = (uint)(DAT_00658f9c == 0);
              }
              if (uVar2 != 0) goto LAB_005f1221;
            }
LAB_005f1213:
            FUN_005d02c0(&local_4,iVar1);
          }
LAB_005f1221:
          iVar1 = *piVar6;
        }
      }
      uVar5 = (uVar5 != param_3) - 1 & param_4;
    } while (uVar5 != 0);
    FUN_005f02a0(param_1,param_2,0,local_4,param_5);
    FUN_005d0f70(&local_4);
  }
  return;
}


