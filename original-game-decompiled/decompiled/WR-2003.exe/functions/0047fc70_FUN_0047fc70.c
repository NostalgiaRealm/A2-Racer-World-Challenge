
/* ==== FUN_0047fc70 @ 0047fc70 ==== 
 * signature: undefined FUN_0047fc70(void)
 * body: 0047fc70-0047fd4a
 */

undefined4 __thiscall FUN_0047fc70(int *param_1,int param_2)

{
  int *piVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar8 = param_2 + 0x1c;
  uVar7 = param_1[1];
  if ((uint)param_1[1] <= uVar8) {
    uVar7 = uVar8;
  }
  uVar6 = param_1[2];
  if (uVar6 != 0) {
    uVar5 = 0;
    for (piVar1 = (int *)*param_1; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
      uVar5 = uVar5 + *piVar1;
    }
    if (uVar6 <= uVar5) {
      return 0;
    }
    uVar6 = uVar6 - uVar5;
    if (uVar6 < uVar8) {
      return 0;
    }
    if (uVar6 <= uVar7) goto LAB_0047fccd;
  }
  uVar6 = uVar7;
LAB_0047fccd:
  if (DAT_00664be4 == 0) {
    FUN_0047e2e0();
  }
  pvVar2 = _malloc(uVar6);
  while( true ) {
    if (pvVar2 != (void *)0x0) {
      if (DAT_00664be4 == 0) {
        FUN_0047e2e0();
      }
      uVar3 = FUN_0055a783(pvVar2);
      iVar4 = FUN_0047ffb0(pvVar2,uVar3,1);
      *(int *)(iVar4 + 4) = *param_1;
      *param_1 = iVar4;
      return *(undefined4 *)(iVar4 + 8);
    }
    if (uVar6 == uVar8) break;
    uVar7 = uVar7 >> 1;
    uVar6 = uVar8;
    if (uVar8 <= uVar7) {
      uVar6 = uVar7;
    }
    if (DAT_00664be4 == 0) {
      FUN_0047e2e0();
    }
    pvVar2 = _malloc(uVar6);
  }
  return 0;
}


