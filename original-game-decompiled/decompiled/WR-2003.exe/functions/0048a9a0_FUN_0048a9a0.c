
/* ==== FUN_0048a9a0 @ 0048a9a0 ==== 
 * signature: undefined FUN_0048a9a0(void)
 * body: 0048a9a0-0048aafa
 */

undefined4 __thiscall FUN_0048a9a0(int *param_1,undefined4 *param_2,int *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 extraout_ECX;
  uint uVar3;
  int *piVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uStack_8;
  int iStack_4;
  
  piVar1 = param_3;
  if (param_2 != (undefined4 *)*param_1) {
    if (param_2 != (undefined4 *)0x0) {
      param_2[1] = param_2[1] + 1;
    }
    puVar2 = (undefined4 *)*param_1;
    if (puVar2 != (undefined4 *)0x0) {
      piVar4 = puVar2 + 1;
      *piVar4 = *piVar4 + -1;
      if ((*piVar4 == 0) && (puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
    *param_1 = (int)param_2;
    *(undefined1 *)(param_1 + 1) = 1;
  }
  uVar9 = 0;
  if ((char)param_1[1] == '\0') {
    iVar8 = param_1[4];
    iVar6 = (int)param_1 + 5;
    iVar7 = iVar6;
    FUN_0050fda0(param_1);
    param_3 = (int *)FUN_0048b430(iVar6,param_3,iVar7,iVar8);
  }
  else {
    iVar6 = param_1[4];
    iVar8 = iVar6;
    FUN_0050fda0(param_1);
    FUN_0048b200(iVar6,iVar8,uVar9);
    iVar6 = param_1[4];
    uVar10 = 0;
    uVar9 = extraout_ECX;
    FUN_0050fda0(param_1);
    param_3 = (int *)FUN_0048b300(uVar9,param_3,iVar6,uVar10);
    *(undefined1 *)(param_1 + 1) = 0;
  }
  piVar4 = (int *)((int)param_1 + 5);
  if (piVar1 != piVar4) {
    iStack_4 = *piVar4;
    FUN_0047bb80(iStack_4,(uint)*(ushort *)((int)param_1 + 0xb) * 0xc);
    *(undefined2 *)((int)param_1 + 9) = 0;
    *(undefined2 *)((int)param_1 + 0xb) = 0;
    *piVar4 = 0;
    uVar5 = *(ushort *)(piVar1 + 1);
    if (uVar5 != 0) {
      uVar3 = (uint)uVar5 * 0xc;
      iStack_4 = FUN_0047baf0(uVar3,&uStack_8);
      if ((iStack_4 != 0) && (uStack_8 != uVar3)) {
        uVar5 = (ushort)(uStack_8 / 0xc);
      }
      *piVar4 = iStack_4;
      *(ushort *)((int)param_1 + 0xb) = uVar5;
      FUN_004c3bb0(*piVar1,*piVar1 + (uint)*(ushort *)(piVar1 + 1) * 0xc,iStack_4);
      *(short *)((int)param_1 + 9) = (short)piVar1[1];
    }
  }
  if (param_2 != (undefined4 *)0x0) {
    piVar1 = param_2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*param_2)(1);
    }
  }
  return param_3;
}


