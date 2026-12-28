
/* ==== FUN_0045e5a0 @ 0045e5a0 ==== 
 * signature: undefined FUN_0045e5a0(void)
 * body: 0045e5a0-0045e676
 */

void __thiscall FUN_0045e5a0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int local_4;
  
  iVar4 = (int)param_2;
  if (*(char *)(param_1 + 0xd4) != '\0') {
    piVar6 = (int *)(param_1 + 0x90);
    local_4 = 3;
    do {
      puVar1 = (undefined4 *)*piVar6;
      param_2 = puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        puVar1[1] = puVar1[1] + 1;
        uVar2 = *(uint *)(iVar4 + 400);
        uVar5 = 0;
        if (uVar2 != 0) {
          piVar7 = *(int **)(iVar4 + 0x188);
          do {
            if (*piVar7 == 0) {
              FUN_004fc050(&param_2);
              *(int *)(iVar4 + 0x194) = *(int *)(iVar4 + 0x194) + 1;
              goto LAB_0045e61e;
            }
            uVar5 = uVar5 + 1;
            piVar7 = piVar7 + 1;
          } while (uVar5 < uVar2);
        }
        FUN_0045adc0(uVar2,&param_2);
      }
LAB_0045e61e:
      if (((param_2 != (undefined4 *)0x0) &&
          (iVar3 = param_2[1], param_2[1] = iVar3 + -1, iVar3 + -1 == 0)) &&
         (param_2 != (undefined4 *)0x0)) {
        (**(code **)*param_2)(1);
      }
      *(byte *)(puVar1 + 7) = *(byte *)(puVar1 + 7) | 1;
      piVar6 = piVar6 + 1;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return;
}


