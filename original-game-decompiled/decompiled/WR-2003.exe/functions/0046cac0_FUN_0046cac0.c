
/* ==== FUN_0046cac0 @ 0046cac0 ==== 
 * signature: undefined FUN_0046cac0(void)
 * body: 0046cac0-0046cb19
 */

void __thiscall FUN_0046cac0(int *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  if ((short)param_1[1] != 0) {
    do {
      puVar2 = *(undefined4 **)(*param_1 + iVar3 * 4);
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[1] = puVar2[1] + 1;
        if ((puVar2[4] != 0) && ((code *)puVar2[2] != (code *)0x0)) {
          (*(code *)puVar2[2])(param_2);
        }
        piVar1 = puVar2 + 1;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          puVar2[1] = 0xffffffff;
          (**(code **)*puVar2)(1);
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 1));
  }
  return;
}


