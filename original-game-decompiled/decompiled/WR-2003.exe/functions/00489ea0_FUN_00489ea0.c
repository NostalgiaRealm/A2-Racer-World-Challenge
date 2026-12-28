
/* ==== FUN_00489ea0 @ 00489ea0 ==== 
 * signature: undefined FUN_00489ea0(void)
 * body: 00489ea0-00489fe2
 */

void __thiscall FUN_00489ea0(int param_1,int param_2)

{
  float fVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  int local_18;
  undefined4 *local_14;
  
  if (param_2 != 0) {
    fVar6 = (float)param_2;
    local_18 = 0;
    fVar1 = *(float *)(param_1 + 0x80);
    if (*(short *)(param_1 + 0x95) != 0) {
      do {
        iVar3 = *(int *)(*(int *)(param_1 + 0x91) + local_18 * 4);
        uVar2 = *(ushort *)(param_1 + 0x10);
        iVar8 = 0;
        iVar9 = 0;
        param_2 = 0;
        if (uVar2 != 0) {
          do {
            iVar4 = *(int *)(param_1 + 0xc);
            iVar5 = *(int *)(iVar4 + iVar9 * 4);
            if (*(int *)(iVar5 + 0x68) == iVar3) {
              if (iVar5 != 0) {
                *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
                iVar8 = param_2;
              }
              if (iVar8 != 0) {
                FUN_00401e50();
              }
              iVar8 = *(int *)(iVar4 + iVar9 * 4);
              param_2 = iVar8;
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 < (int)(uint)uVar2);
        }
        FUN_0050fda0(&param_2);
        FUN_004af240();
        fVar7 = (float)local_14[5] - fVar6 * fVar1;
        if (((float)local_14[4] != (float)local_14[4]) || (fVar7 != (float)local_14[5])) {
          local_14[4] = local_14[4];
          local_14[5] = fVar7;
          *(undefined1 *)(local_14 + 0x19) = 1;
          FUN_004868f0(local_14 + 7);
        }
        if (local_14 != (undefined4 *)0x0) {
          iVar3 = local_14[1];
          local_14[1] = iVar3 + -1;
          if ((iVar3 + -1 == 0) && (local_14[1] = -1, local_14 != (undefined4 *)0x0)) {
            (**(code **)*local_14)(1);
          }
        }
        local_18 = local_18 + 1;
      } while (local_18 < (int)(uint)*(ushort *)(param_1 + 0x95));
    }
  }
  return;
}


