
/* ==== FUN_004b94a0 @ 004b94a0 ==== 
 * signature: undefined FUN_004b94a0(void)
 * body: 004b94a0-004b9669
 */

undefined4 __fastcall FUN_004b94a0(int param_1)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int local_40;
  int local_3c;
  undefined4 *local_34;
  ushort *local_30;
  uint local_2c;
  uint local_28;
  int local_24;
  short local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  int local_4;
  
  local_28 = 0;
  FUN_004bdac0();
  local_1c = 0;
  FUN_004b92d0(*(undefined4 *)(param_1 + 0x18));
  if (((local_28 != 0) &&
      (local_30 = (ushort *)(local_28 + 0xe8), *(short *)(local_28 + 0xe8) == local_20)) &&
     (local_1c == 0)) {
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(local_28 + 0xec);
    local_2c = local_28;
    local_40 = 0;
    if (*local_30 != 0) {
      piVar7 = (int *)(local_28 + 0xe4);
      local_3c = 0;
      do {
        iVar8 = *piVar7;
        iVar3 = *(int *)(iVar8 + 0x14 + local_3c);
        uVar4 = *(undefined4 *)(iVar8 + local_3c);
        iVar8 = iVar8 + local_3c;
        local_14 = *(undefined4 *)(iVar8 + 4);
        local_10 = *(undefined4 *)(iVar8 + 8);
        local_c = *(undefined4 *)(iVar8 + 0xc);
        local_8 = *(undefined4 *)(iVar8 + 0x10);
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        }
        uVar5 = *(undefined4 *)(local_24 + local_40 * 4);
        local_18 = uVar4;
        local_4 = iVar3;
        iVar8 = thunk_FUN_00479a60(0x68);
        if (iVar8 == 0) {
          iVar8 = 0;
        }
        else {
          iVar8 = FUN_004b86f0(uVar4,&local_14,1,uVar5);
        }
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        }
        if (*(int *)(iVar8 + 0x5c) != 0) {
          FUN_00401e10();
        }
        *(int *)(iVar8 + 0x5c) = iVar3;
        iVar6 = *(int *)(iVar8 + 4);
        uVar2 = *(ushort *)(param_1 + 0xc);
        while ((int)(uint)uVar2 <= iVar6) {
          local_34 = (undefined4 *)0x0;
          FUN_00495670(&local_34);
          uVar2 = *(ushort *)(param_1 + 0xc);
        }
        *(int *)(*(int *)(param_1 + 8) + iVar6 * 4) = iVar8;
        if (iVar3 != 0) {
          piVar1 = (int *)(iVar3 + 4);
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            FUN_00401e00();
          }
        }
        local_3c = local_3c + 0x18;
        local_40 = local_40 + 1;
      } while (local_40 < (int)(uint)*local_30);
    }
    (**(code **)(**(int **)(local_2c + 0x18) + 0xa0))(&local_2c,local_2c);
    if ((local_34 != (undefined4 *)0x0) &&
       (iVar8 = local_34[1], local_34[1] = iVar8 + -1, iVar8 + -1 == 0)) {
      (**(code **)*local_34)(1);
    }
    FUN_00479a20(local_2c,(local_28 >> 0x10) << 2);
    return 1;
  }
  FUN_004ac990(1);
  return 0;
}


