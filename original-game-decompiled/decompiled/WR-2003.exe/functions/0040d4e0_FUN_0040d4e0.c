
/* ==== FUN_0040d4e0 @ 0040d4e0 ==== 
 * signature: undefined FUN_0040d4e0(void)
 * body: 0040d4e0-0040d673
 */

undefined4 * __thiscall FUN_0040d4e0(int *param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined1 local_8 [4];
  undefined4 local_4;
  
  local_4 = 0;
  if (*param_1 == 0) {
    iVar2 = FUN_0047bbc0(0x14);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      FUN_00477f50(&PTR_DAT_0063a688);
      uVar3 = FUN_0040c6f0(local_8);
    }
    FUN_0041bb00(uVar3);
    if (iVar2 != 0) {
      FUN_004780a0();
    }
  }
  if ((char)param_1[3] == '\0') {
    iVar2 = FUN_0040ca50(param_3);
  }
  else {
    iVar2 = FUN_0040ca00(param_3);
  }
  if (iVar2 != 0) {
    iVar4 = FUN_0047bbc0(0x1c);
    if (iVar4 == 0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = (undefined4 *)FUN_0040cad0(iVar2);
    }
    if (param_2 != 0) {
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    }
    puVar1 = (undefined4 *)puVar5[6];
    if (((puVar1 != (undefined4 *)0x0) &&
        (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) &&
       (puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
    }
    puVar5[6] = param_2;
    if (puVar5 != (undefined4 *)0x0) {
      puVar5[1] = puVar5[1] + 1;
    }
    uVar6 = (uint)*(ushort *)(param_1 + 2);
    if ((uint)*(ushort *)((int)param_1 + 10) < uVar6 + 1) {
      uVar7 = uVar6;
      if (*(ushort *)(param_1 + 2) < 2) {
        uVar7 = 1;
      }
      param_3 = uVar7 + uVar6;
      if ((uint)DAT_0063fdc4 < uVar7 + uVar6) {
        param_3 = (uint)DAT_0063fdc4;
      }
      iVar2 = FUN_00555760(&param_3);
      FUN_00555790(param_1[1],param_1[1] + (uint)*(ushort *)(param_1 + 2) * 4,iVar2);
      FUN_0047bb80(param_1[1],(uint)*(ushort *)((int)param_1 + 10) << 2);
      param_1[1] = iVar2;
      *(undefined2 *)((int)param_1 + 10) = (undefined2)param_3;
    }
    puVar1 = (undefined4 *)(param_1[1] + (uint)*(ushort *)(param_1 + 2) * 4);
    if ((puVar1 != (undefined4 *)0x0) && (*puVar1 = puVar5, puVar5 != (undefined4 *)0x0)) {
      puVar5[1] = puVar5[1] + 1;
    }
    *(short *)(param_1 + 2) = (short)param_1[2] + 1;
    if ((puVar5 != (undefined4 *)0x0) &&
       (iVar2 = puVar5[1], puVar5[1] = iVar2 + -1, iVar2 + -1 == 0)) {
      puVar5[1] = 0xffffffff;
      (**(code **)*puVar5)(1);
    }
    return puVar5;
  }
  return (undefined4 *)0x0;
}


