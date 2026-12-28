
/* ==== FUN_004739a0 @ 004739a0 ==== 
 * signature: undefined FUN_004739a0(void)
 * body: 004739a0-00473b47
 */

void __thiscall FUN_004739a0(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  uVar2 = param_2;
  if ((*(uint *)(param_1 + 8) >> 3 & 1) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 0x6c);
  }
  FUN_0048b8f0(uVar3,FUN_00473c40,param_2 & 0xff,0);
  FUN_0056bf90(0,1);
  FUN_0056c210();
  FUN_0056c5a0();
  if ((char)uVar2 != '\0') {
    if (param_1 == 0) {
      param_2 = 0;
    }
    else {
      FUN_0047bdb0();
      param_2 = *(int *)(param_1 + 4);
    }
    if (param_2 != 0) {
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    }
    iVar1 = *(int *)(param_1 + 0x28);
    uVar2 = *(ushort *)(iVar1 + 0x7c) + 1;
    if (*(ushort *)(iVar1 + 0x7e) < uVar2) {
      uVar3 = FUN_00558420(uVar2);
      FUN_004af280(uVar3);
    }
    if (*(int *)(iVar1 + 0x78) + (uint)*(ushort *)(iVar1 + 0x7c) * 4 != 0) {
      FUN_0050fda0(&param_2);
    }
    *(short *)(iVar1 + 0x7c) = *(short *)(iVar1 + 0x7c) + 1;
    if ((((param_2 != 0) && (iVar1 = *(int *)(param_2 + 8), iVar1 != 0)) &&
        (*(int *)(iVar1 + 4) != 0)) && (*(int *)(*(int *)(iVar1 + 4) + 4) == 2)) {
      FUN_00402110(iVar1);
    }
    FUN_0041bad0();
    return;
  }
  if (param_1 == 0) {
    param_2 = 0;
  }
  else {
    FUN_0047bdb0();
    param_2 = *(int *)(param_1 + 4);
  }
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  iVar1 = *(int *)(param_1 + 0x28);
  iVar6 = 0;
  if (*(short *)(iVar1 + 0x7c) != 0) {
    do {
      iVar4 = FUN_004e2020();
      iVar5 = FUN_004e2020();
      if (iVar4 == iVar5) {
        FUN_004c28a0(iVar6,1);
        break;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)(uint)*(ushort *)(iVar1 + 0x7c));
  }
  if (((param_2 != 0) && (iVar1 = *(int *)(param_2 + 8), iVar1 != 0)) &&
     (iVar6 = FUN_00402130(), iVar6 == 1)) {
    FUN_00402110(iVar1);
  }
  FUN_0041bad0();
  return;
}


