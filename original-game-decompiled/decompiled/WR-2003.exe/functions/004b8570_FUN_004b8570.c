
/* ==== FUN_004b8570 @ 004b8570 ==== 
 * signature: undefined FUN_004b8570(void)
 * body: 004b8570-004b874a
 */

int __thiscall
FUN_004b8570(int param_1,undefined4 param_2,int *param_3,char *param_4,undefined4 param_5,
            int *param_6)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  char cVar5;
  undefined4 *puVar6;
  int iVar7;
  int local_14;
  int local_10;
  undefined4 *local_8;
  int local_4;
  
  piVar4 = param_6;
  piVar3 = param_3;
  local_10 = 0;
  local_14 = 0;
  iVar7 = 0;
  if (*(short *)(param_1 + 0x10) != 0) {
    do {
      local_4 = *(int *)(*(int *)(param_1 + 0xc) + local_14 * 4);
      piVar1 = *(int **)(local_4 + 0xc);
      *(undefined4 *)(local_4 + 8) = param_5;
      cVar5 = FUN_0048c630(param_2,piVar1 + 7);
      if (cVar5 == '\0') {
        local_10 = local_10 + 1;
        if (*param_4 == '\0') {
          if (piVar4 != (int *)0x0) {
            *piVar4 = *piVar4 + 1;
          }
          *param_4 = '\x01';
          iVar7 = *(int *)(param_1 + 0x24);
          if (iVar7 == 0) {
            puVar6 = (undefined4 *)(**(code **)(*piVar1 + 0x78))(&local_8);
            uVar2 = *puVar6;
            puVar6 = (undefined4 *)(**(code **)(*piVar1 + 0x74))(&param_2);
            (**(code **)(*piVar3 + 0xa4))(*puVar6,uVar2);
            if (((param_3 != (int *)0x0) &&
                (iVar7 = param_3[1], param_3[1] = iVar7 + -1, iVar7 + -1 == 0)) &&
               (param_3 != (int *)0x0)) {
              (**(code **)*param_3)(1);
            }
            if (((local_8 != (undefined4 *)0x0) &&
                (iVar7 = local_8[1], local_8[1] = iVar7 + -1, iVar7 + -1 == 0)) &&
               (local_8 != (undefined4 *)0x0)) {
              (**(code **)*local_8)(1);
            }
          }
          else {
            puVar6 = (undefined4 *)(**(code **)(*piVar1 + 0x74))(&param_6);
            (**(code **)(*piVar3 + 0xa4))(*puVar6,iVar7);
            if (((param_6 != (int *)0x0) &&
                (iVar7 = param_6[1], param_6[1] = iVar7 + -1, iVar7 + -1 == 0)) &&
               (param_6 != (int *)0x0)) {
              (**(code **)*param_6)(1);
            }
          }
        }
        iVar7 = piVar1[0x3b];
        if (*(char *)(local_4 + 0x10) == '\0') {
          if (piVar4 != (int *)0x0) {
            piVar4[1] = piVar4[1] + 1;
            piVar4[2] = piVar4[2] + *(ushort *)(piVar1[0x3b] + 8) / 3;
          }
          (**(code **)(*piVar3 + 0xac))(iVar7,0,piVar1 + 0x18,piVar1 + 7);
        }
        else {
          if (piVar4 != (int *)0x0) {
            piVar4[1] = piVar4[1] + 1;
            piVar4[2] = piVar4[2] + (uint)*(ushort *)(iVar7 + 0x34);
          }
          (**(code **)(*piVar3 + 0xb0))(iVar7,0,piVar1 + 0x18,piVar1 + 7);
        }
      }
      local_14 = local_14 + 1;
      iVar7 = local_10;
    } while (local_14 < (int)(uint)*(ushort *)(param_1 + 0x10));
  }
  return iVar7;
}


