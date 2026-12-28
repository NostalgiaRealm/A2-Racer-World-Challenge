
/* ==== FUN_004a5940 @ 004a5940 ==== 
 * signature: undefined FUN_004a5940(void)
 * body: 004a5940-004a5ab2
 */

void __thiscall FUN_004a5940(undefined1 *param_1,int param_2,undefined4 param_3,uint param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined1 uVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  
  FUN_00479ef0(s_Replace_00642df0);
  uVar7 = 1;
  puVar6 = (undefined1 *)&param_3;
  FUN_0047a670(s_ShareGeometry_00642e34,&DAT_0063f9b4);
  FUN_0047b470(puVar6);
  cVar3 = FUN_00477670(uVar7);
  FUN_004780a0();
  puVar6 = (undefined1 *)&param_3;
  FUN_0047a670(&DAT_0063ab3c,&DAT_006633a4);
  uVar7 = FUN_0047b470(puVar6);
  FUN_004780e0(uVar7);
  FUN_004780a0();
  puVar6 = (undefined1 *)&param_3;
  FUN_0047a670(s_FileName_00642e28,&DAT_006633a4);
  uVar7 = FUN_0047b470(puVar6);
  FUN_004780e0(uVar7);
  FUN_004780a0();
  puVar6 = (undefined1 *)&param_3;
  FUN_0047a670(s_ObjectName_00642e1c,&DAT_006633a4);
  uVar7 = FUN_0047b470(puVar6);
  FUN_004780e0(uVar7);
  FUN_004780a0();
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x10);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  *(int *)(param_1 + 0x10) = param_2;
  puVar2 = *(undefined4 **)(param_1 + 0x14);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  uVar5 = -(uint)(cVar3 != '\0') & param_4;
  if (uVar5 != 0) {
    *(int *)(uVar5 + 4) = *(int *)(uVar5 + 4) + 1;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  *(uint *)(param_1 + 0x18) = uVar5;
  uVar4 = FUN_0047ae80(s_CopyTransform_00642e0c,*param_1);
  *param_1 = uVar4;
  uVar4 = FUN_0047ae80(s_ReplaceChildrenOnly_00642df8,param_1[1]);
  param_1[1] = uVar4;
  return;
}


