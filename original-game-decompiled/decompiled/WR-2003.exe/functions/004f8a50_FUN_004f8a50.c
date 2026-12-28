
/* ==== FUN_004f8a50 @ 004f8a50 ==== 
 * signature: undefined FUN_004f8a50(void)
 * body: 004f8a50-004f8b7a
 */

undefined4 * __thiscall FUN_004f8a50(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00614340;
  param_1[2] = 0;
  param_1[3] = param_2;
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  param_1[4] = 0;
  *(undefined2 *)(param_1 + 5) = 0;
  *(undefined2 *)((int)param_1 + 0x16) = 0;
  param_1[6] = 0;
  param_1[7] = 0xbf800000;
  param_1[8] = DAT_00666fb8;
  param_1[9] = DAT_00666fbc;
  uVar4 = DAT_00666fc0;
  param_1[0xb] = 0;
  param_1[10] = uVar4;
  *param_1 = &PTR_FUN_0061a54c;
  if (*(ushort *)((int)param_1 + 0x16) < 8) {
    param_2 = 8;
    uVar4 = FUN_0048e120(&param_2);
    FUN_004fc720(param_1[4],(uint)*(ushort *)(param_1 + 5) * 0x10 + param_1[4],uVar4);
    FUN_0047bb80(param_1[4],(uint)*(ushort *)((int)param_1 + 0x16) << 4);
    param_1[4] = uVar4;
    *(undefined2 *)((int)param_1 + 0x16) = (undefined2)param_2;
  }
  puVar5 = (undefined4 *)FUN_0047bb40(0x20);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    iVar2 = *(int *)(param_1[3] + 0x44);
    puVar5[1] = 0;
    *puVar5 = &PTR_FUN_0061a224;
    puVar5[2] = 0xbf800000;
    puVar5[6] = 0;
    puVar5[7] = iVar2;
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    *puVar5 = &PTR_FUN_0061a4cc;
    FUN_004fac40();
  }
  if (puVar5 != (undefined4 *)0x0) {
    puVar5[1] = puVar5[1] + 1;
  }
  puVar3 = (undefined4 *)param_1[6];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar3[1] = 0xffffffff, puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  param_1[6] = puVar5;
  FUN_004f8e50();
  return param_1;
}


