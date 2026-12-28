
/* ==== FUN_00549190 @ 00549190 ==== 
 * signature: undefined FUN_00549190(void)
 * body: 00549190-00549286
 */

void __thiscall FUN_00549190(int param_1,float param_2,undefined4 param_3,float param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  iVar1 = (int)param_2;
  uVar2 = FUN_004d7910(*(undefined2 *)
                        (*(int *)(*(int *)(*(int *)((int)param_2 + 0xc) + 0x60) + 0x14) + 0xc));
  uVar2 = FUN_004d7910(uVar2);
  iVar3 = FUN_00544810(uVar2);
  if (*(char *)(*(int *)(*(int *)((int)param_2 + 0xc) + 0x54) + 0x11) != '\0') {
    iVar3 = -iVar3;
  }
  if (iVar3 < 1) {
    param_2 = *(float *)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x17c) + 0xa0) + 8) +
                        0x208);
    if (param_2 <= 0.0) {
      param_2 = 0.0;
    }
    else {
      param_2 = param_2 * param_4;
    }
    if (*(float *)(*(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0xa0) + 8) + 0x208) <= param_2) {
      param_2 = 10000.0;
    }
    uVar5 = 0;
    uVar2 = 1;
  }
  else {
    param_2 = 10000.0;
    uVar5 = 1;
    uVar2 = 0x51;
  }
  uVar7 = 1;
  uVar6 = 0x3f800000;
  uVar4 = FUN_004d7930(iVar1);
  FUN_004c5c20(iVar1,uVar4,uVar2,uVar5,uVar6,param_3,param_2,uVar7);
  return;
}


