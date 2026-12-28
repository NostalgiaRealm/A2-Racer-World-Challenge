
/* ==== FUN_0057a330 @ 0057a330 ==== 
 * signature: undefined FUN_0057a330(void)
 * body: 0057a330-0057a389
 */

void __thiscall
FUN_0057a330(int param_1,short param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            int param_6)

{
  *(short *)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0x20) = param_4;
  *(ushort *)(param_1 + 10) = (ushort)(param_6 != 0);
  *(undefined4 *)(param_1 + 0x1c) = param_3;
  if (param_2 != 0) {
    FUN_005af890(param_2,param_3);
    *(int *)(param_1 + 0x28) = param_6;
    *(undefined4 *)(param_1 + 0x24) = param_5;
    return;
  }
  *(int *)(param_1 + 0x28) = param_6;
  *(undefined4 *)(param_1 + 0x24) = param_5;
  return;
}


