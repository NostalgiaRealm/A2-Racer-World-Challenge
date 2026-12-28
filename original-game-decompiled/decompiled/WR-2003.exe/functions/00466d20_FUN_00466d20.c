
/* ==== FUN_00466d20 @ 00466d20 ==== 
 * signature: undefined FUN_00466d20(void)
 * body: 00466d20-00466e29
 */

void __thiscall FUN_00466d20(int param_1,int param_2)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  
  iVar3 = param_2;
  if (param_2 != 0) {
    iVar5 = FUN_004a3b30(param_2);
    if ((iVar5 != 0) &&
       (iVar5 = FUN_005587e1(iVar5,0,&CDaviGameObject::RTTI_Type_Descriptor,
                             &CDaviMenuText::RTTI_Type_Descriptor,0), iVar5 != 0)) {
      FUN_00477de0(*(undefined1 *)(param_1 + 0x18),1);
      cVar4 = FUN_00478290(&param_2);
      if (cVar4 != '\0') {
        FUN_004780e0(&param_2);
        *(undefined1 *)(iVar5 + 0xdd) = 1;
      }
      if (*(int *)(iVar5 + 0xd8) != -1) {
        *(undefined4 *)(iVar5 + 0xd8) = 0xffffffff;
        *(undefined1 *)(iVar5 + 0xdd) = 1;
      }
      FUN_00472510();
      FUN_004780a0();
    }
    uVar7 = 0;
    if (*(int *)(iVar3 + 0xf4) != 0) {
LAB_00466dc3:
      piVar1 = *(int **)(*(int *)(iVar3 + 0xe8) + uVar7 * 4);
      if (piVar1 != (int *)0x0) {
        for (puVar6 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar6 != (undefined4 *)0x0;
            puVar6 = (undefined4 *)puVar6[1]) {
          if (puVar6 == &DAT_00666f00) {
            puVar6 = (undefined4 *)(**(code **)(*piVar1 + 4))();
            goto joined_r0x00466df4;
          }
        }
      }
      goto LAB_00466e14;
    }
  }
  return;
joined_r0x00466df4:
  if (puVar6 == (undefined4 *)0x0) goto LAB_00466e04;
  if (puVar6 == &DAT_00666f00) {
    bVar2 = 1;
    goto LAB_00466e06;
  }
  puVar6 = (undefined4 *)puVar6[1];
  goto joined_r0x00466df4;
LAB_00466e04:
  bVar2 = 0;
LAB_00466e06:
  FUN_00466d20(-(uint)bVar2 & (uint)piVar1);
LAB_00466e14:
  uVar7 = uVar7 + 1;
  if (*(uint *)(iVar3 + 0xf4) <= uVar7) {
    return;
  }
  goto LAB_00466dc3;
}


