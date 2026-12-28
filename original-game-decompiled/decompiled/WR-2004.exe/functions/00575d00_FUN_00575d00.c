
/* ==== FUN_00575d00 @ 00575d00 ==== 
 * signature: undefined FUN_00575d00(void)
 * body: 00575d00-00575db1
 */

void FUN_00575d00(int *param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *unaff_retaddr;
  
  piVar3 = param_1;
  piVar4 = (int *)(**(code **)(*param_1 + 0x78))(&param_1);
  iVar1 = *piVar4;
  if ((unaff_retaddr != (undefined4 *)0x0) &&
     (iVar7 = unaff_retaddr[1], unaff_retaddr[1] = iVar7 + -1, iVar7 + -1 == 0)) {
    (**(code **)*unaff_retaddr)(1);
  }
  piVar4 = param_1;
  iVar7 = param_2;
  if ((iVar1 != 0) && (iVar1 != param_2)) {
    FUN_00576560(param_1);
    iVar7 = iVar1;
  }
  puVar5 = (undefined4 *)(**(code **)(*piVar3 + 4))();
  do {
    if (puVar5 == (undefined4 *)0x0) {
      bVar2 = 0;
LAB_00575d70:
      uVar6 = -(uint)bVar2 & (uint)piVar3;
      if ((uVar6 != 0) && (uVar8 = 0, *(int *)(uVar6 + 0xf0) != 0)) {
        do {
          iVar1 = *(int *)(*(int *)(uVar6 + 0xe8) + uVar8 * 4);
          if (iVar1 != 0) {
            FUN_00575d00(iVar1,piVar4,iVar7);
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(uint *)(uVar6 + 0xf0));
      }
      return;
    }
    if (puVar5 == &DAT_00658890) {
      bVar2 = 1;
      goto LAB_00575d70;
    }
    puVar5 = (undefined4 *)puVar5[1];
  } while( true );
}


