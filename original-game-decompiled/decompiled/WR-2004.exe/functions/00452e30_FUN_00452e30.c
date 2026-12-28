
/* ==== FUN_00452e30 @ 00452e30 ==== 
 * signature: undefined FUN_00452e30(void)
 * body: 00452e30-00452fd3
 */

void __fastcall FUN_00452e30(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  int local_10;
  undefined4 *local_c;
  
  *param_1 = &PTR_FUN_00609cb8;
  thunk_FUN_00479b20(param_1[2]);
  thunk_FUN_00479b20(param_1[3]);
  uVar5 = 0;
  if (param_1[0xe] != 0) {
    if (param_1[0xe] == 0) goto LAB_00452f03;
    do {
      FUN_004bf620(param_1[0xc] + uVar5 * 4);
      uVar2 = FUN_004bf0d0(0);
      FUN_004595c0(uVar2);
      FUN_0048ba30();
      piVar3 = (int *)FUN_004bf0d0(0);
      bVar6 = local_10 != *piVar3;
      FUN_0048ba30();
      if (bVar6) {
        param_1[0xf] = param_1[0xf] + -1;
      }
      if (uVar5 == param_1[0xe] - 1) {
        param_1[0xe] = param_1[0xe] - 1;
      }
      FUN_004bf620(&local_10);
      FUN_0048ba30();
      if ((local_c != (undefined4 *)0x0) &&
         (iVar4 = local_c[1], local_c[1] = iVar4 + -1, iVar4 + -1 == 0)) {
        (**(code **)*local_c)(1);
      }
LAB_00452f03:
      local_c = (undefined4 *)0x0;
      if (uVar5 < (uint)param_1[8]) {
        piVar3 = (int *)(param_1[6] + uVar5 * 4);
        iVar4 = *piVar3;
        *piVar3 = 0;
        if (iVar4 != 0) {
          param_1[9] = param_1[9] + -1;
        }
        if (uVar5 == param_1[8] - 1) {
          param_1[8] = param_1[8] - 1;
        }
      }
      else {
        iVar4 = 0;
      }
      thunk_FUN_00479b20(iVar4);
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)param_1[0xe]);
  }
  puVar1 = (undefined4 *)param_1[0x18];
  while (puVar1 != (undefined4 *)0x0) {
    uVar2 = *puVar1;
    puVar1 = (undefined4 *)puVar1[1];
    thunk_FUN_00479b20(uVar2);
  }
  puVar1 = (undefined4 *)param_1[0x1a];
  if (puVar1 != (undefined4 *)0x0) {
    piVar3 = puVar1 + 1;
    *piVar3 = *piVar3 + -1;
    if (*piVar3 == 0) {
      (**(code **)*puVar1)(1);
    }
  }
  FUN_00459720();
  param_1[0x11] = &PTR_FUN_00609ce8;
  FUN_00459f30(param_1[0x12],param_1[0x13]);
  param_1[0xb] = &PTR_FUN_00609cf0;
  FUN_00459fa0(param_1[0xc],param_1[0xd]);
  param_1[5] = &PTR_FUN_00609b38;
  if (param_1[6] != 0) {
    FUN_00479a20(param_1[6],param_1[7] << 2);
  }
  FUN_005883a0();
  return;
}


