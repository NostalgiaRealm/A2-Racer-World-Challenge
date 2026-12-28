
/* ==== FUN_0045f260 @ 0045f260 ==== 
 * signature: undefined FUN_0045f260(void)
 * body: 0045f260-0045f35a
 */

void __thiscall
FUN_0045f260(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  
  iVar3 = FUN_00423d90(0x2c);
  if (iVar3 == 0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)FUN_0045f6d0(&param_2,param_3,param_4,param_5);
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar4[1] + 1;
    }
  }
  uVar5 = (uint)*(ushort *)(param_1 + 0x14);
  if ((uint)*(ushort *)(param_1 + 0x16) < uVar5 + 1) {
    uVar7 = uVar5;
    if (*(ushort *)(param_1 + 0x14) < 2) {
      uVar7 = 1;
    }
    param_5 = uVar7 + uVar5;
    if ((uint)DAT_0063fdc4 < uVar7 + uVar5) {
      param_5 = (uint)DAT_0063fdc4;
    }
    uVar6 = FUN_004e3200(&param_5);
    FUN_004770a0(*(int *)(param_1 + 0x10),
                 *(int *)(param_1 + 0x10) + (uint)*(ushort *)(param_1 + 0x14) * 4,uVar6);
    FUN_0047bb80(*(undefined4 *)(param_1 + 0x10),(uint)*(ushort *)(param_1 + 0x16) << 2);
    *(undefined4 *)(param_1 + 0x10) = uVar6;
    *(undefined2 *)(param_1 + 0x16) = (undefined2)param_5;
  }
  puVar2 = (undefined4 *)(*(int *)(param_1 + 0x10) + (uint)*(ushort *)(param_1 + 0x14) * 4);
  if ((puVar2 != (undefined4 *)0x0) && (*puVar2 = puVar4, puVar4 != (undefined4 *)0x0)) {
    puVar4[1] = puVar4[1] + 1;
  }
  *(short *)(param_1 + 0x14) = *(short *)(param_1 + 0x14) + 1;
  if (puVar4 != (undefined4 *)0x0) {
    piVar1 = puVar4 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar4[1] = 0xffffffff;
      (**(code **)*puVar4)(1);
    }
  }
  FUN_004780a0();
  return;
}


