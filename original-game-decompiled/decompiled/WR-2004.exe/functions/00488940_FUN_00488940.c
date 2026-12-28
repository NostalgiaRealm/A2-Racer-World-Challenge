
/* ==== FUN_00488940 @ 00488940 ==== 
 * signature: undefined FUN_00488940(void)
 * body: 00488940-00488af6
 */

undefined4 __thiscall FUN_00488940(int *param_1,undefined4 *param_2,int param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 local_34;
  undefined4 uStack_4;
  
  if (param_2 != (undefined4 *)*param_1) {
    if (param_2 != (undefined4 *)0x0) {
      param_2[1] = param_2[1] + 1;
    }
    puVar2 = (undefined4 *)*param_1;
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)(1);
      }
    }
    *param_1 = (int)param_2;
    *(undefined1 *)(param_1 + 1) = 1;
  }
  iVar3 = param_1[4];
  if ((char)param_1[1] == '\0') {
    FUN_004bf620(param_1);
    FUN_00488c70(1,iVar3,0);
    FUN_00488bb0(param_3);
    FUN_00488bb0((int)param_1 + 5);
    FUN_004856d0(param_2);
    FUN_0048bcb0(1);
    FUN_0048bcb0(1);
    FUN_004855b0();
    if (param_2 != (undefined4 *)0x0) {
      FUN_00401960();
    }
  }
  else {
    FUN_004bf620(param_1);
    FUN_00488c70(0,iVar3,0);
    FUN_004856d0(local_34);
    FUN_0048bcb0(1);
    FUN_0048bcb0(1);
    FUN_004855b0();
    FUN_0041b310();
    iVar3 = param_1[4];
    FUN_004bf620(param_1);
    FUN_00488c70(1,iVar3,0);
    FUN_00488bb0(param_3);
    FUN_004856d0(local_34);
    FUN_0048bcb0(1);
    FUN_0048bcb0(1);
    FUN_004855b0();
    FUN_0041b310();
    *(undefined1 *)(param_1 + 1) = 0;
  }
  if (param_3 != (int)param_1 + 5) {
    FUN_0048bcb0(1);
    FUN_004bf300(param_3);
  }
  if (param_2 != (undefined4 *)0x0) {
    piVar1 = param_2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*param_2)(1);
    }
  }
  return uStack_4;
}


