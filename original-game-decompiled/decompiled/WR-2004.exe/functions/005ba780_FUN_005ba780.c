
/* ==== FUN_005ba780 @ 005ba780 ==== 
 * signature: undefined FUN_005ba780(void)
 * body: 005ba780-005ba82a
 */

void __thiscall
FUN_005ba780(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  short sVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  if ((*(char *)(param_1 + 0x26c) != '\0') && (param_2[0x10] != 0)) {
    sVar1 = (**(code **)(*param_2 + 0x3c))();
    if (sVar1 != 0) {
      puVar2 = (undefined4 *)thunk_FUN_00479a60(0x2c);
      puVar2[1] = param_3;
      *puVar2 = param_2;
      puVar2[2] = param_4;
      puVar2[3] = param_5;
      uVar3 = (**(code **)(*param_2 + 0x30))();
      puVar2[4] = uVar3 & 0xffff;
      puVar2[5] = 5;
      uVar3 = (**(code **)(*param_2 + 0x3c))();
      puVar2[6] = uVar3 & 0xffff;
      puVar2[7] = (uint)*(ushort *)(param_2 + 0xe);
      puVar2[8] = param_2[0xf];
      puVar2[9] = param_2[0x10];
      puVar2[10] = 0;
      if (*(int *)(param_1 + 0x18) != 0) {
        *(undefined4 **)(*(int *)(param_1 + 0x18) + 0x28) = puVar2;
        *(undefined4 **)(param_1 + 0x18) = puVar2;
        return;
      }
      *(undefined4 **)(param_1 + 0x14) = puVar2;
      *(undefined4 **)(param_1 + 0x18) = puVar2;
    }
  }
  return;
}


