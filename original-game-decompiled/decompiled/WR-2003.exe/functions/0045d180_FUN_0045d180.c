
/* ==== FUN_0045d180 @ 0045d180 ==== 
 * signature: undefined FUN_0045d180(void)
 * body: 0045d180-0045d2ac
 */

void __thiscall
FUN_0045d180(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,int param_7)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined1 *)(param_1 + 0xbc) = 1;
  iVar1 = FUN_00423d90(0x30);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0045dad0(param_2,param_3,param_4,param_6,0xca0000);
  }
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  iVar1 = FUN_00423d90(1);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    DAT_006643c0 = 0;
  }
  *(int *)(param_1 + 0x18) = iVar1;
  *(undefined4 *)(param_1 + 0x1c) = param_5;
  *(int *)(param_1 + 0x2c) = param_7;
  *(undefined4 *)(param_1 + 0x50) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x48) = 1;
  *(undefined4 *)(param_1 + 0x44) = 0x1e;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined1 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0x3c23d70a;
  *(undefined4 *)(param_1 + 0x70) = 0;
  if (param_7 == 0) {
    *(undefined1 *)(param_1 + 0x24) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x24) = 1;
  }
  *(undefined4 *)(param_1 + 0x30) = 0x3f000000;
  *(undefined4 *)(param_1 + 0x34) = 0x3f000000;
  *(undefined1 *)(param_1 + 0x25) = 1;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 1;
  *(undefined1 *)(param_1 + 0x28) = 1;
  *(undefined4 *)(param_1 + 0x38) = 0x3f000000;
  iVar1 = FUN_00423d90(0x2c0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_005775e0();
  }
  FUN_00580df0(uVar2);
  DAT_006643b0 = param_1;
  DAT_006674ac = 1;
  return;
}


