
/* ==== FUN_005fd0b0 @ 005fd0b0 ==== 
 * signature: undefined FUN_005fd0b0(void)
 * body: 005fd0b0-005fd23a
 */

void FUN_005fd0b0(undefined4 param_1,int param_2,uint param_3,uint param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  undefined4 local_4;
  
  if (param_2 != 0) {
    FUN_005e0b90(DAT_00667d68);
    if (param_3 == param_4) {
      param_4 = 0;
    }
    iVar1 = FUN_005dc790(*(undefined4 *)(param_3 + 0x3c));
    local_4 = FUN_005dc7f0(iVar1 * 2 + 2);
    DAT_00667e38 = DAT_00667e38 + 1;
    for (uVar5 = param_3; uVar5 != 0; uVar5 = (uVar5 != param_3) - 1 & param_4) {
      if (*(int *)(uVar5 + 0x48) != DAT_00667e38) {
        *(int *)(uVar5 + 0x48) = DAT_00667e38;
        FUN_005dbc20(&local_4,uVar5);
      }
      iVar1 = *(int *)(uVar5 + 0x3c);
      if (iVar1 != 0) {
        piVar6 = (int *)(iVar1 + 4);
        iVar1 = *(int *)(iVar1 + 4);
        while (iVar1 != 0) {
          piVar6 = piVar6 + 1;
          if (*(int *)(iVar1 + 0x48) != DAT_00667e38) {
            *(int *)(iVar1 + 0x48) = DAT_00667e38;
            if (param_5 == 0) {
              if (DAT_0066765c == 0) {
                if (DAT_00667654 == 0) {
                  if (*(int *)(iVar1 + 0x18) == 0) goto LAB_005fd1ea;
                  iVar3 = FUN_005f3620(*(int *)(iVar1 + 0x18),0);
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
                      if ((*(uint *)(iVar3 + 0x50) & 0x40000) != 0) goto LAB_005fd1dc;
                      iVar3 = *piVar4;
                    }
                  }
                  goto LAB_005fd1ea;
                }
                uVar2 = (uint)(DAT_00667654 == 0);
              }
              if (uVar2 != 0) goto LAB_005fd1ea;
            }
LAB_005fd1dc:
            FUN_005dbc20(&local_4,iVar1);
          }
LAB_005fd1ea:
          iVar1 = *piVar6;
        }
      }
    }
    FUN_005fc210(param_1,param_2,0,local_4,param_5);
    FUN_005dc8c0(&local_4);
  }
  return;
}


