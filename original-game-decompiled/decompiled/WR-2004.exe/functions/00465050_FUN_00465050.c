
/* ==== FUN_00465050 @ 00465050 ==== 
 * signature: undefined FUN_00465050(void)
 * body: 00465050-00465167
 */

void __thiscall FUN_00465050(int param_1,int param_2)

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
    iVar5 = FUN_004a16b0(param_2);
    if ((iVar5 != 0) &&
       (iVar5 = FUN_00552c91(iVar5,0,&CDaviGameObject::RTTI_Type_Descriptor,
                             &CDaviMenuText::RTTI_Type_Descriptor,0), iVar5 != 0)) {
      FUN_00475bd0(*(undefined1 *)(param_1 + 0x18),1);
      cVar4 = FUN_00476060(&param_2);
      if (cVar4 != '\0') {
        FUN_00475eb0(&param_2);
        *(undefined1 *)(iVar5 + 0xdd) = 1;
      }
      if (*(int *)(iVar5 + 0xd8) != -1) {
        *(undefined4 *)(iVar5 + 0xd8) = 0xffffffff;
        *(undefined1 *)(iVar5 + 0xdd) = 1;
      }
      FUN_00470630();
      FUN_00475e70();
    }
    uVar7 = 0;
    if (*(int *)(iVar3 + 0xf4) != 0) {
LAB_00465100:
      piVar1 = *(int **)(*(int *)(iVar3 + 0xe8) + uVar7 * 4);
      if (piVar1 != (int *)0x0) {
        for (puVar6 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar6 != (undefined4 *)0x0;
            puVar6 = (undefined4 *)puVar6[1]) {
          if (puVar6 == &DAT_00658890) {
            puVar6 = (undefined4 *)(**(code **)(*piVar1 + 4))();
            goto joined_r0x00465131;
          }
        }
      }
      goto LAB_00465151;
    }
  }
  return;
joined_r0x00465131:
  if (puVar6 == (undefined4 *)0x0) goto LAB_00465141;
  if (puVar6 == &DAT_00658890) {
    bVar2 = 1;
    goto LAB_00465143;
  }
  puVar6 = (undefined4 *)puVar6[1];
  goto joined_r0x00465131;
LAB_00465141:
  bVar2 = 0;
LAB_00465143:
  FUN_00465050(-(uint)bVar2 & (uint)piVar1);
LAB_00465151:
  uVar7 = uVar7 + 1;
  if (*(uint *)(iVar3 + 0xf4) <= uVar7) {
    return;
  }
  goto LAB_00465100;
}


