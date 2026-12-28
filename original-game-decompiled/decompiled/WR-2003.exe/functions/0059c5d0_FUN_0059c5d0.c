
/* ==== FUN_0059c5d0 @ 0059c5d0 ==== 
 * signature: undefined FUN_0059c5d0(void)
 * body: 0059c5d0-0059c750
 */

undefined4 __thiscall FUN_0059c5d0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 uStack_4;
  
  piVar5 = (int *)(param_1 + 0x88);
  iVar3 = (**(code **)(*(int *)(param_1 + 0x88) + 4))(param_2);
  for (puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x94) + iVar3 * 4); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)puVar1[2]) {
    cVar2 = (**(code **)(*piVar5 + 8))(param_2,*puVar1);
    if (cVar2 != '\0') {
      return 0;
    }
  }
  puVar10 = param_2;
  iVar3 = (**(code **)(*piVar5 + 4))();
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x94) + iVar3 * 4);
  do {
    if (puVar1 == (undefined4 *)0x0) {
      iVar4 = FUN_0047bb40(0xc);
      (**(code **)(*piVar5 + 0xc))(iVar4,param_2,uStack_4);
      *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(*(int *)(param_1 + 0x94) + iVar3 * 4);
      *(int *)(*(int *)(param_1 + 0x94) + iVar3 * 4) = iVar4;
      *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + 1;
LAB_0059c696:
      if (param_2 != (undefined4 *)0x0) {
        param_2[1] = param_2[1] + 1;
      }
      uVar9 = puVar10[0xf];
      if (((uint)puVar10[0xe] <= uVar9) && (uVar7 = puVar10[0x11] + uVar9, uVar7 != puVar10[0xe])) {
        uVar8 = uVar7;
        if (uVar7 < uVar9) {
          do {
            piVar5 = (int *)FUN_005bb8d0(0);
            iVar4 = *(int *)(puVar10[0xd] + uVar8 * 4);
            iVar3 = *piVar5;
            FUN_004fbcc0();
            if (iVar4 != iVar3) {
              puVar10[0x10] = puVar10[0x10] + -1;
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < (uint)puVar10[0xf]);
          puVar10[0xf] = uVar7;
        }
        uVar6 = puVar10[0xe];
        puVar10[0xe] = uVar7;
        uVar6 = FUN_005bda60(uVar7,puVar10[0xf],puVar10[0xd],uVar6);
        puVar10[0xd] = uVar6;
      }
      FUN_005beaa0(uVar9,&stack0xffffffec);
      if (((param_2 != (undefined4 *)0x0) &&
          (iVar3 = param_2[1], param_2[1] = iVar3 + -1, iVar3 + -1 == 0)) &&
         (param_2 != (undefined4 *)0x0)) {
        (**(code **)*param_2)(1);
      }
      return 1;
    }
    cVar2 = (**(code **)(*piVar5 + 8))(param_2,*puVar1);
    if (cVar2 != '\0') {
      (**(code **)(*piVar5 + 0x10))(puVar1);
      (**(code **)(*piVar5 + 0xc))(puVar1,param_2,param_1);
      goto LAB_0059c696;
    }
    puVar1 = (undefined4 *)puVar1[2];
  } while( true );
}


