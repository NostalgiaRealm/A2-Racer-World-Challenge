
/* ==== FUN_004062a0 @ 004062a0 ==== 
 * signature: undefined FUN_004062a0(void)
 * body: 004062a0-004063aa
 */

void FUN_004062a0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = FUN_00479a60(0x10);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_004d19e0(param_1);
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
  }
  iVar1 = *(int *)(param_2 + 0xa0);
  if (iVar1 != iVar3) {
    if (iVar1 != 0) {
      *(undefined4 *)(*(int *)(iVar1 + 8) + 0x23c) = 0;
    }
    if (iVar3 != 0) {
      *(int *)(*(int *)(iVar3 + 8) + 0x23c) = param_2;
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    if (*(int *)(param_2 + 0xa0) != 0) {
      FUN_00401e10();
    }
    *(int *)(param_2 + 0xa0) = iVar3;
  }
  if (iVar3 != 0) {
    FUN_00401e10();
  }
  iVar3 = FUN_00479a60(0xa4);
  if (iVar3 == 0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)FUN_0053b5b0(*(undefined4 *)(param_2 + 0xa0),0,1,0,0);
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar4[1] + 1;
    }
  }
  iVar3 = FUN_004063b0();
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + 1;
  }
  puVar2 = *(undefined4 **)(iVar3 + 0xc);
  if ((puVar2 != (undefined4 *)0x0) && (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0))
  {
    puVar2[1] = 0xffffffff;
    (**(code **)*puVar2)(1);
  }
  *(undefined4 **)(iVar3 + 0xc) = puVar4;
  if ((puVar4 != (undefined4 *)0x0) && (iVar3 = puVar4[1], puVar4[1] = iVar3 + -1, iVar3 + -1 == 0))
  {
    puVar4[1] = 0xffffffff;
    (**(code **)*puVar4)(1);
  }
  return;
}


