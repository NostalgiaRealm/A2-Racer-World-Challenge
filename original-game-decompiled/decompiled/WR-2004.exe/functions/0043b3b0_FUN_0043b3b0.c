
/* ==== FUN_0043b3b0 @ 0043b3b0 ==== 
 * signature: undefined FUN_0043b3b0(void)
 * body: 0043b3b0-0043b5cd
 */

int * __thiscall FUN_0043b3b0(int *param_1,int param_2,int *param_3)

{
  float fVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined2 *)((int)param_1 + 10) = 0;
  param_1[3] = 0;
  FUN_004243b0(0x10);
  param_1[4] = (int)&PTR_FUN_00609100;
  FUN_0042c430(0);
  param_1[4] = (int)&PTR_FUN_006090f4;
  *param_1 = param_2;
  if (*param_3 == 0) {
    param_1[10] = 0;
    param_1[0xb] = 0;
  }
  else {
    puVar3 = (undefined4 *)thunk_FUN_00479a60(0x18);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      FUN_004243b0(0x10);
      *puVar3 = &PTR_FUN_00609118;
      FUN_0042c430(0);
      *puVar3 = &PTR_FUN_0060910c;
    }
    param_1[10] = (int)puVar3;
    iVar4 = thunk_FUN_00479a60(0x14);
    if (iVar4 == 0) {
      param_1[0xb] = 0;
    }
    else {
      iVar4 = FUN_00424710(0x10);
      param_1[0xb] = iVar4;
    }
  }
  if (param_3[1] == 0) {
    param_1[0xd] = 0;
    param_1[0xc] = 0;
  }
  else {
    puVar3 = (undefined4 *)thunk_FUN_00479a60(0x18);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      FUN_004243b0(0x10);
      *puVar3 = &PTR_FUN_00609130;
      FUN_0042c430(0);
      *puVar3 = &PTR_FUN_00609124;
    }
    param_1[0xd] = (int)puVar3;
    iVar4 = thunk_FUN_00479a60(0x14);
    if (iVar4 == 0) {
      param_1[0xc] = 0;
    }
    else {
      iVar4 = FUN_00424710(0x10);
      param_1[0xc] = iVar4;
    }
  }
  if ((param_3[2] == 0) && (*(char *)(*param_1 + 0x78) == '\x10')) {
    *(undefined1 *)(*param_1 + 0x78) = 9;
    FUN_004274f0(*param_1);
  }
  param_1[1] = param_3[3];
  for (iVar4 = *(int *)(*param_1 + 0x24); iVar4 != 0; iVar4 = *(int *)(iVar4 + 8)) {
    iVar6 = *(short *)(iVar4 + 0x18) + iVar4;
    *(uint *)(iVar6 + 0x14) =
         *(uint *)(*(short *)(iVar4 + 0x18) + 0x14 + iVar4) & 0xffffdfff | 0x1000;
    FUN_0043b110(iVar6);
    *(uint *)(iVar6 + 0x14) = *(uint *)(iVar6 + 0x14) & 0xfffff7ff | 0x400;
  }
  for (iVar4 = *(int *)(*param_1 + 0x20); iVar4 != 0; iVar4 = *(int *)(iVar4 + 8)) {
    iVar6 = (int)*(short *)(iVar4 + 0x18);
    fVar1 = *(float *)(iVar6 + 0x54 + iVar4);
    uVar5 = *(uint *)(iVar6 + 0x14 + iVar4);
    iVar6 = iVar6 + iVar4;
    *(uint *)(iVar6 + 0x14) = uVar5 & 0xffffdfff | 0x1000;
    if (0.0 <= fVar1) {
      uVar5 = uVar5 & 0xffffd3ff | 0x1000;
    }
    else {
      FUN_0043b110(iVar6);
      uVar5 = *(uint *)(iVar6 + 0x14) & 0xfffff7ff | 0x400;
    }
    *(uint *)(iVar6 + 0x14) = uVar5;
  }
  iVar4 = *param_1;
  uVar5 = (uint)*(ushort *)(iVar4 + 0x72);
  while( true ) {
    if (uVar5 == 0xffff) {
      return param_1;
    }
    iVar6 = *(int *)(iVar4 + 0x68);
    puVar3 = *(undefined4 **)(uVar5 * 0x10 + 0xc + iVar6);
    uVar5 = (uint)*(ushort *)(uVar5 * 0x10 + iVar6 + 4);
    if (puVar3 == (undefined4 *)0x0) break;
    iVar6 = (**(code **)*puVar3)();
    if (iVar6 == 0) {
      uVar2 = *(uint *)(*(short *)(puVar3 + 6) + 0x14 + (int)puVar3);
      if ((uVar2 & 0x3000) == 0) {
        *(uint *)((int)puVar3 + *(short *)(puVar3 + 6) + 0x14) = uVar2 & 0xffffdfff | 0x1000;
      }
    }
  }
  return param_1;
}


