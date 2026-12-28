
/* ==== FUN_0044ba70 @ 0044ba70 ==== 
 * signature: undefined FUN_0044ba70(void)
 * body: 0044ba70-0044bb34
 */

void __thiscall FUN_0044ba70(int *param_1,float param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  float10 fVar7;
  
  if (((*(byte *)(param_1 + 2) >> 3 & 1) != 0) && ((float)param_1[8] != param_2)) {
    if ((char)param_1[0xb] != '\0') {
      fVar7 = (float10)(**(code **)(*param_1 + 0x40))(param_2);
      if (fVar7 == (float10)(float)param_1[10]) {
        return;
      }
      param_1[10] = (int)(float)fVar7;
    }
    uVar2 = param_1[0x11];
    uVar6 = __ftol();
    param_1[0x14] = uVar6;
    if (uVar2 <= uVar6) {
      param_1[0x14] = uVar2 - 1;
    }
    iVar3 = param_1[0xc];
    if (((iVar3 != 0) && ((uint)param_1[0x15] < *(uint *)(iVar3 + 0x2c))) &&
       (iVar3 = *(int *)(*(int *)(iVar3 + 0x24) + param_1[0x15] * 4), iVar3 != 0)) {
      iVar4 = *(int *)(param_1[0xf] + param_1[0x14] * 4);
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      }
      puVar5 = *(undefined4 **)(iVar3 + 4);
      if (puVar5 != (undefined4 *)0x0) {
        piVar1 = puVar5 + 1;
        *piVar1 = *piVar1 + -1;
        if ((*piVar1 == 0) && (puVar5 != (undefined4 *)0x0)) {
          (**(code **)*puVar5)(1);
        }
      }
      *(int *)(iVar3 + 4) = iVar4;
      return;
    }
  }
  return;
}


