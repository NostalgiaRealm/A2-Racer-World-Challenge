
/* ==== FUN_004be1f0 @ 004be1f0 ==== 
 * signature: undefined FUN_004be1f0(void)
 * body: 004be1f0-004be382
 */

void __thiscall FUN_004be1f0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  float *pfVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint local_3c;
  int local_38;
  float local_34;
  float local_30;
  float local_2c;
  undefined1 local_28 [20];
  undefined4 local_14;
  undefined2 local_10;
  ushort local_e;
  undefined4 local_c;
  undefined2 local_8;
  ushort local_6;
  
  puVar1 = param_2;
  FUN_004abca0(param_2);
  piVar2 = (int *)FUN_004ac680(0,0);
  local_38 = 0;
  if ((short)piVar2[1] != 0) {
    param_2 = (undefined4 *)0x0;
    do {
      pfVar3 = (float *)FUN_005ad5b0(local_28,*piVar2 + (int)param_2);
      local_34 = *pfVar3 + (float)puVar1[0x14];
      local_30 = pfVar3[1] + (float)puVar1[0x15];
      uVar4 = (uint)*(ushort *)(param_1 + 0xc);
      local_2c = pfVar3[2] + (float)puVar1[0x16];
      if ((uint)*(ushort *)(param_1 + 0xe) < uVar4 + 1) {
        uVar6 = uVar4;
        if (uVar4 < 2) {
          uVar6 = 1;
        }
        local_3c = uVar4 + uVar6;
        if ((uint)DAT_00631b00 < uVar4 + uVar6) {
          local_3c = (uint)DAT_00631b00;
        }
        uVar5 = FUN_004ded50(&local_3c);
        FUN_0048bfc0(*(int *)(param_1 + 8),
                     *(int *)(param_1 + 8) + (uint)*(ushort *)(param_1 + 0xc) * 0xc,uVar5);
        FUN_00479a20(*(undefined4 *)(param_1 + 8),(uint)*(ushort *)(param_1 + 0xe) * 0xc);
        *(undefined4 *)(param_1 + 8) = uVar5;
        *(undefined2 *)(param_1 + 0xe) = (undefined2)local_3c;
      }
      pfVar3 = (float *)(*(int *)(param_1 + 8) + (uint)*(ushort *)(param_1 + 0xc) * 0xc);
      if (pfVar3 != (float *)0x0) {
        *pfVar3 = local_34;
        pfVar3[1] = local_30;
        pfVar3[2] = local_2c;
      }
      *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + 1;
      param_2 = (undefined4 *)((int)param_2 + 0xc);
      local_38 = local_38 + 1;
    } while (local_38 < (int)(uint)*(ushort *)(piVar2 + 1));
  }
  FUN_00479a20(local_c,(uint)local_6 << 2);
  local_8 = 0;
  local_6 = 0;
  local_c = 0;
  FUN_00479a20(local_14,(uint)local_e * 0xc);
  local_10 = 0;
  local_e = 0;
  local_14 = 0;
  FUN_00475e70();
  if (puVar1 != (undefined4 *)0x0) {
    piVar2 = puVar1 + 1;
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      (**(code **)*puVar1)(1);
    }
  }
  return;
}


