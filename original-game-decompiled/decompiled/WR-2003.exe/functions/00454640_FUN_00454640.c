
/* ==== FUN_00454640 @ 00454640 ==== 
 * signature: undefined FUN_00454640(void)
 * body: 00454640-004547f3
 */

/* WARNING: Removing unreachable block (ram,0x0045476a) */

void __fastcall FUN_00454640(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  int local_10;
  undefined4 *local_c;
  
  *param_1 = &PTR_FUN_00615cbc;
  FUN_00423dd0(param_1[2]);
  FUN_00423dd0(param_1[3]);
  uVar5 = 0;
  if (param_1[0xe] != 0) {
    if (param_1[0xe] == 0) goto LAB_00454719;
    do {
      FUN_0050fda0(uVar5 * 4 + param_1[0xc]);
      uVar2 = FUN_004fbce0(0);
      FUN_004fc050(uVar2);
      FUN_004fbcc0();
      piVar3 = (int *)FUN_004fbce0(0);
      bVar6 = local_10 != *piVar3;
      FUN_004fbcc0();
      if (bVar6) {
        param_1[0xf] = param_1[0xf] + -1;
      }
      if (uVar5 == param_1[0xe] - 1) {
        param_1[0xe] = param_1[0xe] - 1;
      }
      FUN_0050fda0(&local_10);
      FUN_004fbcc0();
      if (((local_c != (undefined4 *)0x0) &&
          (iVar4 = local_c[1], local_c[1] = iVar4 + -1, iVar4 + -1 == 0)) &&
         (local_c != (undefined4 *)0x0)) {
        (**(code **)*local_c)(1);
      }
LAB_00454719:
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
      FUN_00423dd0(iVar4);
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)param_1[0xe]);
  }
  puVar1 = (undefined4 *)param_1[0x18];
  while (puVar1 != (undefined4 *)0x0) {
    uVar2 = *puVar1;
    puVar1 = (undefined4 *)puVar1[1];
    FUN_00423dd0(uVar2);
  }
  puVar1 = (undefined4 *)param_1[0x1a];
  if (puVar1 != (undefined4 *)0x0) {
    piVar3 = puVar1 + 1;
    *piVar3 = *piVar3 + -1;
    if ((*piVar3 == 0) && (puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
    }
  }
  FUN_005d1470();
  param_1[0x11] = &PTR_FUN_00615cec;
  FUN_0045bab0(param_1[0x12],param_1[0x13]);
  param_1[0xb] = &PTR_FUN_00615cf4;
  FUN_0045b8f0(param_1[0xc],param_1[0xd]);
  param_1[5] = &PTR_FUN_00615b44;
  if (param_1[6] != 0) {
    FUN_0047bb80(param_1[6],param_1[7] << 2);
  }
  FUN_0058ef10();
  return;
}


