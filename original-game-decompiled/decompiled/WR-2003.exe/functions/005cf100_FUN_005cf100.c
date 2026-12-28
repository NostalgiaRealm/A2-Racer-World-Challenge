
/* ==== FUN_005cf100 @ 005cf100 ==== 
 * signature: undefined FUN_005cf100(void)
 * body: 005cf100-005cf2a0
 */

uint __thiscall
FUN_005cf100(undefined4 *param_1,char param_2,char param_3,undefined4 param_4,undefined4 *param_5,
            undefined4 param_6)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = 0;
  if (param_5 != (undefined4 *)0x0) {
    puVar4 = param_1 + 0x11c;
    do {
      uVar1 = *(undefined4 *)(param_1[0x17c] + 0x14);
      *(uint *)(param_1[0x17c] + 0x14) = uVar6;
      FUN_005cd2e0(uVar6,0);
      *(undefined4 *)(param_1[0x17c] + 0x14) = uVar1;
      (**(code **)(*(int *)*param_1 + 0x94))((int *)*param_1,uVar6,1,2);
      *puVar4 = 2;
      uVar6 = uVar6 + 1;
      puVar4 = puVar4 + 0xc;
    } while (uVar6 < param_5);
  }
  uVar5 = 0;
  uVar6 = (uint)param_5;
  if (param_1[0x184] != 0) {
    piVar2 = param_1 + 0x17c;
    param_5 = param_1 + (int)param_5 * 0xc + 0x11c;
    do {
      if (7 < *(uint *)(*piVar2 + 0x14)) {
        if (7 < uVar6) {
          *(undefined4 *)(param_1[uVar5 + 0x17c] + 0x14) = 7;
          break;
        }
        FUN_005cd2e0(uVar6,uVar5);
        *(uint *)(*piVar2 + 0x14) = uVar6;
        (**(code **)(*(int *)*param_1 + 0x94))((int *)*param_1,uVar6,1,2);
        *param_5 = 2;
        uVar6 = uVar6 + 1;
        param_5 = param_5 + 0xc;
      }
      uVar5 = uVar5 + 1;
      piVar2 = piVar2 + 1;
    } while (uVar5 < (uint)param_1[0x184]);
  }
  if ((uVar6 < 8) && (param_1[uVar6 * 0xc + 0x11c] != 1)) {
    (**(code **)(*(int *)*param_1 + 0x94))((int *)*param_1,uVar6,1,1);
    param_1[uVar6 * 0xc + 0x11c] = 1;
  }
  if (uVar6 == 0) {
    uVar6 = 1;
  }
  piVar2 = (int *)FUN_005d02d0((uVar6 & 0xf) << 8 | 0xc4,param_4);
  iVar3 = (**(code **)(*piVar2 + 0x14))
                    (piVar2,-(uint)(param_2 != '\0') & 0x400 | -(uint)(param_3 != '\0') & 4 | 1,0,
                     param_4,param_6,0,*param_1,0);
  (**(code **)(*(int *)*param_1 + 0x94))((int *)*param_1,1,1,1);
  param_1[0x128] = 1;
  (**(code **)(*(int *)*param_1 + 0x94))((int *)*param_1,2,1,1);
  param_1[0x134] = 1;
  return (iVar3 != 0) - 1 & (uint)piVar2;
}


