
/* ==== FUN_00495cd0 @ 00495cd0 ==== 
 * signature: undefined FUN_00495cd0(void)
 * body: 00495cd0-00495d80
 */

void __thiscall FUN_00495cd0(int param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x10) + param_3 * 4);
  uVar3 = (uint)*(ushort *)(iVar2 + 0xc);
  piVar6 = (int *)(iVar2 + 8);
  if ((uint)*(ushort *)(iVar2 + 0xe) < uVar3 + 1) {
    uVar5 = uVar3;
    if (uVar3 < 2) {
      uVar5 = 1;
    }
    param_3 = uVar3 + uVar5;
    if ((uint)DAT_00631b00 < uVar3 + uVar5) {
      param_3 = (uint)DAT_00631b00;
    }
    iVar4 = FUN_0048be90(&param_3);
    FUN_0049a480(*piVar6,*piVar6 + (uint)*(ushort *)(iVar2 + 0xc) * 4,iVar4);
    FUN_00479a20(*piVar6,(uint)*(ushort *)(iVar2 + 0xe) << 2);
    *piVar6 = iVar4;
    *(undefined2 *)(iVar2 + 0xe) = (undefined2)param_3;
  }
  puVar1 = (undefined4 *)(*piVar6 + (uint)*(ushort *)(iVar2 + 0xc) * 4);
  if ((puVar1 != (undefined4 *)0x0) && (*puVar1 = param_2, param_2 != (undefined4 *)0x0)) {
    param_2[1] = param_2[1] + 1;
  }
  *(short *)(iVar2 + 0xc) = *(short *)(iVar2 + 0xc) + 1;
  if (param_2 != (undefined4 *)0x0) {
    piVar6 = param_2 + 1;
    *piVar6 = *piVar6 + -1;
    if (*piVar6 == 0) {
      param_2[1] = 0xffffffff;
      (**(code **)*param_2)(1);
    }
  }
  return;
}


