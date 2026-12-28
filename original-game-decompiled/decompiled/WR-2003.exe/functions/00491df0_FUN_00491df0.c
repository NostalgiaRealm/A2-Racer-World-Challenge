
/* ==== FUN_00491df0 @ 00491df0 ==== 
 * signature: undefined FUN_00491df0(void)
 * body: 00491df0-00491e8c;00491e8e-00491f9a
 */

void __thiscall
FUN_00491df0(int param_1,int param_2,int param_3,int param_4,undefined4 *param_5,float *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float10 fVar7;
  int local_1fc;
  undefined ***local_1f4 [13];
  undefined **local_1c0 [19];
  undefined4 local_174;
  undefined **local_150 [19];
  undefined4 local_104;
  undefined **local_e0 [19];
  undefined4 local_94;
  undefined **local_70 [19];
  undefined4 local_24;
  
  *(undefined4 *)(param_4 + 0x24) = *(undefined4 *)(param_1 + 0x850);
  FUN_0041d4c0(param_4);
  local_e0[0] = &PTR_FUN_00614964;
  local_94 = 0x60ad78ec;
  FUN_0041d4c0(param_4 + 0x28);
  local_1c0[0] = &PTR_FUN_00614964;
  local_174 = 0x60ad78ec;
  FUN_0041d4c0(param_4 + 0x50);
  local_150[0] = &PTR_FUN_00614964;
  local_104 = 0x60ad78ec;
  FUN_0041d4c0(param_4 + 0x78);
  puVar4 = (undefined4 *)(param_1 + 0x720);
  local_1f4[1] = local_1c0;
  local_1f4[0] = local_e0;
  local_1f4[2] = local_150;
  local_1f4[3] = local_70;
  local_70[0] = &PTR_FUN_00614964;
  local_24 = 0x60ad78ec;
  FUN_0041e890(4,local_1f4,puVar4,param_1 + 0x730);
  FUN_0041e870(*(undefined4 *)(param_2 + 8));
  if (0 < param_3) {
    iVar3 = (int)local_1f4 - (int)param_6;
    local_1fc = param_3;
    do {
      iVar1 = *(int *)(iVar3 + (int)param_6);
      if ((*(int *)(iVar1 + 0x4c) == 0x60ad78ec) ||
         ((undefined4 *)(iVar1 + 0x50) == (undefined4 *)0x0)) {
        param_5[4] = 0;
        *param_6 = 0.0;
        puVar4[4] = 0;
        *puVar4 = 0;
      }
      else {
        puVar5 = (undefined4 *)(iVar1 + 0x50);
        puVar6 = param_5;
        for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        fVar7 = (float10)(**(code **)**(undefined4 **)(*(int *)(iVar1 + 0x60) + 0x8c))();
        *param_6 = (float)fVar7;
        puVar4[4] = *(undefined4 *)(iVar1 + 0x60);
        *puVar4 = *(undefined4 *)(iVar1 + 100);
      }
      param_5 = param_5 + 8;
      param_6 = param_6 + 1;
      puVar4 = puVar4 + 1;
      local_1fc = local_1fc + -1;
    } while (local_1fc != 0);
  }
  return;
}


