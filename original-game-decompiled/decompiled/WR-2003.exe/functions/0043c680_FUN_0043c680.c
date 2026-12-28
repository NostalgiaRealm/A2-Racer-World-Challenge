
/* ==== FUN_0043c680 @ 0043c680 ==== 
 * signature: undefined FUN_0043c680(void)
 * body: 0043c680-0043c8ac
 */

int * __thiscall FUN_0043c680(int *param_1,int param_2,int *param_3)

{
  float fVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined2 *)((int)param_1 + 10) = 0;
  param_1[3] = 0;
  FUN_00424bb0(0x10);
  param_1[4] = (int)&PTR_FUN_006150f8;
  FUN_004267b0(0);
  param_1[4] = (int)&PTR_FUN_006150ec;
  *param_1 = param_2;
  if (*param_3 == 0) {
    param_1[10] = 0;
    param_1[0xb] = 0;
  }
  else {
    puVar3 = (undefined4 *)FUN_00423d90(0x18);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      FUN_00424bb0(0x10);
      *puVar3 = &PTR_FUN_00615110;
      FUN_004267b0(0);
      *puVar3 = &PTR_FUN_00615104;
    }
    param_1[10] = (int)puVar3;
    iVar4 = FUN_00423d90(0x14);
    if (iVar4 == 0) {
      param_1[0xb] = 0;
    }
    else {
      iVar4 = FUN_00424f20(0x10);
      param_1[0xb] = iVar4;
    }
  }
  if (param_3[1] == 0) {
    param_1[0xd] = 0;
    param_1[0xc] = 0;
  }
  else {
    puVar3 = (undefined4 *)FUN_00423d90(0x18);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      FUN_00424bb0(0x10);
      *puVar3 = &PTR_FUN_00615128;
      FUN_004267b0(0);
      *puVar3 = &PTR_FUN_0061511c;
    }
    param_1[0xd] = (int)puVar3;
    iVar4 = FUN_00423d90(0x14);
    if (iVar4 == 0) {
      param_1[0xc] = 0;
    }
    else {
      iVar4 = FUN_00424f20(0x10);
      param_1[0xc] = iVar4;
    }
  }
  if ((param_3[2] == 0) && (iVar4 = *param_1, *(char *)(iVar4 + 0x78) == '\x10')) {
    *(uint *)(iVar4 + 0x78) = *(uint *)(iVar4 + 0x78) & 0xffffff09 | 9;
    FUN_00427de0(*param_1);
  }
  param_1[1] = param_3[3];
  for (iVar4 = *(int *)(*param_1 + 0x24); iVar4 != 0; iVar4 = *(int *)(iVar4 + 8)) {
    iVar5 = *(short *)(iVar4 + 0x18) + iVar4;
    *(uint *)(iVar5 + 0x14) =
         *(uint *)(*(short *)(iVar4 + 0x18) + 0x14 + iVar4) & 0xffffdfff | 0x1000;
    FUN_0043c370(iVar5);
    *(uint *)(iVar5 + 0x14) = *(uint *)(iVar5 + 0x14) & 0xfffff7ff | 0x400;
  }
  for (iVar4 = *(int *)(*param_1 + 0x20); iVar4 != 0; iVar4 = *(int *)(iVar4 + 8)) {
    iVar5 = (int)*(short *)(iVar4 + 0x18);
    fVar1 = *(float *)(iVar5 + 0x54 + iVar4);
    uVar6 = *(uint *)(iVar5 + 0x14 + iVar4);
    iVar5 = iVar5 + iVar4;
    *(uint *)(iVar5 + 0x14) = uVar6 & 0xffffdfff | 0x1000;
    if (0.0 <= fVar1) {
      *(uint *)(iVar5 + 0x14) = uVar6 & 0xffffd3ff | 0x1000;
    }
    else {
      FUN_0043c370(iVar5);
      *(uint *)(iVar5 + 0x14) = *(uint *)(iVar5 + 0x14) & 0xfffff7ff | 0x400;
    }
  }
  iVar4 = *param_1;
  uVar6 = (uint)*(ushort *)(iVar4 + 0x72);
  while( true ) {
    if (uVar6 == 0xffff) {
      return param_1;
    }
    iVar5 = *(int *)(iVar4 + 0x68);
    puVar3 = *(undefined4 **)(iVar5 + 0xc + uVar6 * 0x10);
    uVar6 = (uint)*(ushort *)(iVar5 + uVar6 * 0x10 + 4);
    if (puVar3 == (undefined4 *)0x0) break;
    iVar5 = (**(code **)*puVar3)();
    if (iVar5 == 0) {
      uVar2 = *(uint *)(*(short *)(puVar3 + 6) + 0x14 + (int)puVar3);
      if ((uVar2 & 0x3000) == 0) {
        *(uint *)((int)puVar3 + *(short *)(puVar3 + 6) + 0x14) = uVar2 & 0xffffdfff | 0x1000;
      }
    }
  }
  return param_1;
}


