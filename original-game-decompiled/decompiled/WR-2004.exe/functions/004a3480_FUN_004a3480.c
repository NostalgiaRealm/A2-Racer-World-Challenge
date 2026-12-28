
/* ==== FUN_004a3480 @ 004a3480 ==== 
 * signature: undefined FUN_004a3480(void)
 * body: 004a3480-004a35e6
 */

void __thiscall FUN_004a3480(undefined1 *param_1,int param_2,undefined4 param_3,uint param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined1 uVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  
  FUN_00477bd0(s_Replace_00634aec);
  uVar7 = 1;
  puVar6 = (undefined1 *)&param_3;
  FUN_00478330(s_ShareGeometry_00634b30,&DAT_0063170c);
  FUN_00479110(puVar6);
  cVar3 = FUN_004754d0(uVar7);
  FUN_00475e70();
  puVar6 = (undefined1 *)&param_3;
  FUN_00478330(&DAT_0062ca8c,&DAT_00654ebc);
  uVar7 = FUN_00479110(puVar6);
  FUN_00475eb0(uVar7);
  FUN_00475e70();
  puVar6 = (undefined1 *)&param_3;
  FUN_00478330(s_FileName_00634b24,&DAT_00654ebc);
  uVar7 = FUN_00479110(puVar6);
  FUN_00475eb0(uVar7);
  FUN_00475e70();
  puVar6 = (undefined1 *)&param_3;
  FUN_00478330(s_ObjectName_00634b18,&DAT_00654ebc);
  uVar7 = FUN_00479110(puVar6);
  FUN_00475eb0(uVar7);
  FUN_00475e70();
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x10);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  *(int *)(param_1 + 0x10) = param_2;
  puVar2 = *(undefined4 **)(param_1 + 0x14);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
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
    if (*piVar1 == 0) {
      puVar2[1] = 0xffffffff;
      (**(code **)*puVar2)(1);
    }
  }
  *(uint *)(param_1 + 0x18) = uVar5;
  uVar4 = FUN_00478b20(s_CopyTransform_00634b08,*param_1);
  *param_1 = uVar4;
  uVar4 = FUN_00478b20(s_ReplaceChildrenOnly_00634af4,param_1[1]);
  param_1[1] = uVar4;
  return;
}


