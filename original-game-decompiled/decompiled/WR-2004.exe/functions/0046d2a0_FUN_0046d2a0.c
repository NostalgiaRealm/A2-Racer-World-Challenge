
/* ==== FUN_0046d2a0 @ 0046d2a0 ==== 
 * signature: undefined FUN_0046d2a0(void)
 * body: 0046d2a0-0046d363
 */

void FUN_0046d2a0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *extraout_ECX;
  undefined4 *extraout_ECX_00;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uStack_4;
  
  FUN_0045d840();
  puVar2 = (undefined4 *)FUN_00469100();
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  iVar3 = FUN_0048b790();
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  puVar4 = *(undefined4 **)(iVar3 + 8);
  if (puVar4 != (undefined4 *)0x0) {
    piVar1 = puVar4 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar4)(1);
      puVar4 = extraout_ECX;
    }
  }
  *(undefined4 **)(iVar3 + 8) = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
      puVar4 = extraout_ECX_00;
    }
  }
  iVar3 = (int)&uStack_4 + 3;
  uStack_4 = uStack_4 & 0xffffff;
  FUN_00475d20(s_Animations_006314a8);
  iVar3 = FUN_0046d370(&param_1,puVar4,iVar3);
  iVar5 = 0;
  if (*(short *)(iVar3 + 8) != 0) {
    do {
      FUN_0046d0d0(*(undefined4 *)(*(int *)(iVar3 + 4) + iVar5 * 4));
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)(iVar3 + 8));
  }
  if ((uStack_4._3_1_ != '\0') && (param_1 != (undefined4 *)0x0)) {
    (**(code **)*param_1)(1);
  }
  return;
}


