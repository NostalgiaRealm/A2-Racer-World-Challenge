
/* ==== FUN_00555420 @ 00555420 ==== 
 * signature: undefined FUN_00555420(void)
 * body: 00555420-005554b0
 */

undefined4 * __thiscall FUN_00555420(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  
  puVar6 = (undefined4 *)0x0;
  iVar4 = 0;
  do {
    if ((int)(uint)*(ushort *)(param_1 + 8) <= iVar4) break;
    uVar7 = param_3;
    FUN_00554650(param_3);
    cVar3 = FUN_00478230(uVar7);
    if (cVar3 != '\0') {
      piVar5 = (int *)(iVar4 * 4 + *(int *)(param_1 + 4));
      iVar2 = *piVar5;
      if (iVar2 != 0) {
        piVar1 = (int *)(iVar2 + 4);
        *piVar1 = *piVar1 + 1;
      }
      if ((puVar6 != (undefined4 *)0x0) &&
         (iVar2 = puVar6[1], puVar6[1] = iVar2 + -1, iVar2 + -1 == 0)) {
        puVar6[1] = 0xffffffff;
        (**(code **)*puVar6)(1);
      }
      puVar6 = (undefined4 *)*piVar5;
    }
    iVar4 = iVar4 + 1;
  } while (puVar6 == (undefined4 *)0x0);
  *param_2 = puVar6;
  if ((puVar6 != (undefined4 *)0x0) && (iVar4 = puVar6[1], puVar6[1] = iVar4, iVar4 == 0)) {
    puVar6[1] = 0xffffffff;
    (**(code **)*puVar6)(1);
  }
  return param_2;
}


