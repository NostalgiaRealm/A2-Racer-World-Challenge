
/* ==== FUN_004314e0 @ 004314e0 ==== 
 * signature: undefined FUN_004314e0(void)
 * body: 004314e0-004315be
 */

undefined4 __thiscall FUN_004314e0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = (**(code **)**(undefined4 **)(param_2 + 0x80))();
  iVar2 = (**(code **)**(undefined4 **)(param_3 + 0x80))();
  if ((iVar1 == 0) || (iVar2 == 0)) {
    iVar1 = FUN_00423d90(0x40);
    if (iVar1 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_00444470(param_1,param_2,param_3);
    }
    goto LAB_0043159c;
  }
  uVar4 = *(undefined4 *)(param_2 + 0x18);
  if (((*(byte *)(iVar1 + 8) & 3) == 0) && ((*(byte *)(iVar2 + 8) & 3) == 0)) {
    iVar3 = FUN_00423d90(0x80);
    if (iVar3 == 0) {
LAB_0043155d:
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_00426e60(uVar4,param_1);
    }
  }
  else {
    iVar3 = FUN_00423d90(0x94);
    if (iVar3 == 0) goto LAB_0043155d;
    uVar4 = FUN_0043cc30(uVar4,param_1);
  }
  FUN_004270a0(param_2,param_3,iVar1 + 0x14,iVar2 + 0x14);
LAB_0043159c:
  FUN_00422a30(uVar4);
  FUN_00422a30(uVar4);
  return uVar4;
}


