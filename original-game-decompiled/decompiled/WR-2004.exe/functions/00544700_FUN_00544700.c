
/* ==== FUN_00544700 @ 00544700 ==== 
 * signature: undefined FUN_00544700(void)
 * body: 00544700-005448fd
 */

void __thiscall FUN_00544700(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int local_10;
  uint local_c;
  int local_8;
  int local_4;
  
  iVar2 = thunk_FUN_00479a60(0x1c);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_00484d70(0,0);
  }
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  iVar8 = *(int *)(param_1 + 0x50);
  if ((iVar8 != 0) && (iVar3 = *(int *)(iVar8 + 4) + -1, *(int *)(iVar8 + 4) = iVar3, iVar3 == 0)) {
    FUN_00401e00();
  }
  *(int *)(param_1 + 0x50) = iVar2;
  local_4 = 0;
  if (*(short *)(param_1 + 0x28) != 0) {
    iVar2 = 0;
    do {
      iVar8 = *(int *)(*(int *)(param_1 + 0x24) + 8 + iVar2);
      if (0 < iVar8) {
        do {
          local_8 = iVar8;
          iVar3 = FUN_00544590(*(int *)(param_1 + 0x24) + iVar2,param_2);
          FUN_0049b750(iVar3);
          FUN_005467c0();
          iVar8 = *(int *)(param_1 + 0x24) + iVar2;
          iVar4 = FUN_0055420a();
          local_c = iVar4 % 1000;
          FUN_00546830((*(float *)(iVar8 + 0x10) - *(float *)(iVar8 + 0xc)) *
                       (float)(int)local_c * 0.001 +
                       *(float *)(*(int *)(param_1 + 0x24) + 0xc + iVar2));
          iVar8 = 0;
          if (iVar3 != 0) {
            FUN_00479c40();
            iVar8 = *(int *)(iVar3 + 4);
          }
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
          uVar5 = (uint)*(ushort *)(param_1 + 0x4c);
          local_10 = iVar8;
          if ((uint)*(ushort *)(param_1 + 0x4e) < uVar5 + 1) {
            uVar7 = uVar5;
            if (*(ushort *)(param_1 + 0x4c) < 2) {
              uVar7 = 1;
            }
            local_c = uVar7 + uVar5;
            if ((uint)DAT_00631b00 < uVar7 + uVar5) {
              local_c = (uint)DAT_00631b00;
            }
            uVar6 = FUN_0050b230(&local_c);
            FUN_0041bf30(*(int *)(param_1 + 0x48),
                         *(int *)(param_1 + 0x48) + (uint)*(ushort *)(param_1 + 0x4c) * 4,uVar6);
            FUN_00479a20(*(undefined4 *)(param_1 + 0x48),(uint)*(ushort *)(param_1 + 0x4e) << 2);
            *(undefined4 *)(param_1 + 0x48) = uVar6;
            *(undefined2 *)(param_1 + 0x4e) = (undefined2)local_c;
          }
          if (*(int *)(param_1 + 0x48) + (uint)*(ushort *)(param_1 + 0x4c) * 4 != 0) {
            FUN_004bf620(&local_10);
          }
          *(short *)(param_1 + 0x4c) = *(short *)(param_1 + 0x4c) + 1;
          if ((((local_10 != 0) &&
               (puVar1 = *(undefined4 **)(local_10 + 8), puVar1 != (undefined4 *)0x0)) &&
              (iVar8 = puVar1[1], iVar8 != 0)) && (*(int *)(iVar8 + 4) == 2)) {
            *(undefined4 *)(iVar8 + 8) = 0;
            (**(code **)*puVar1)(1);
          }
          FUN_0041b5d0();
          iVar8 = local_8 + -1;
        } while (local_8 + -1 != 0);
        local_8 = 0;
      }
      local_4 = local_4 + 1;
      iVar2 = iVar2 + 0x14;
    } while (local_4 < (int)(uint)*(ushort *)(param_1 + 0x28));
  }
  puVar1 = *(undefined4 **)(param_1 + 0x50);
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  *(undefined4 *)(param_1 + 0x50) = 0;
  return;
}


