
/* ==== FUN_00504e40 @ 00504e40 ==== 
 * signature: undefined FUN_00504e40(void)
 * body: 00504e40-00504fcb
 */

undefined4 * __fastcall FUN_00504e40(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *local_24;
  undefined4 uStack_20;
  uint uStack_1a;
  undefined4 uStack_c;
  undefined2 uStack_8;
  uint uStack_6;
  
  FUN_005041f0();
  piVar1 = param_1 + 3;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined1 *)((int)param_1 + 9) = 0;
  *piVar1 = 0;
  *param_1 = &PTR_FUN_0061a8d4;
  piVar4 = (int *)FUN_00504280(&local_24,&DAT_006491e4);
  if (*piVar4 != 0) {
    piVar2 = (int *)(*piVar4 + 4);
    *piVar2 = *piVar2 + 1;
  }
  puVar7 = (undefined4 *)*piVar1;
  if (((puVar7 != (undefined4 *)0x0) && (iVar3 = puVar7[1], puVar7[1] = iVar3 + -1, iVar3 + -1 == 0)
      ) && (puVar7[1] = 0xffffffff, puVar7 != (undefined4 *)0x0)) {
    (**(code **)*puVar7)(1);
  }
  *piVar1 = *piVar4;
  if (local_24 != (undefined4 *)0x0) {
    iVar3 = local_24[1];
    local_24[1] = iVar3 + -1;
    if ((iVar3 + -1 == 0) && (local_24[1] = -1, local_24 != (undefined4 *)0x0)) {
      (**(code **)*local_24)(1);
    }
  }
  FUN_005043d0(0xd);
  uVar5 = CONCAT22(extraout_var,1);
  puVar7 = &uStack_20;
  uVar6 = 0;
  FUN_00504260(uVar5,0,puVar7);
  uVar5 = FUN_00499490(uVar5,uVar6);
  uVar5 = FUN_00504530(uVar5,puVar7);
  FUN_005042f0(piVar1,uVar5);
  FUN_0041b9c0(1);
  FUN_0047bb80(uStack_20,(uStack_1a & 0xffff) << 2);
  FUN_005043d0(0x38);
  uVar5 = CONCAT22(extraout_var_00,1);
  puVar7 = &uStack_20;
  uVar6 = 0;
  FUN_00504260(uVar5,0,puVar7);
  uVar5 = FUN_00499490(uVar5,uVar6);
  uVar5 = FUN_00504530(uVar5,puVar7);
  FUN_005042f0(piVar1,uVar5);
  FUN_0047bb80(uStack_c,(uStack_6 & 0xffff) << 2);
  uStack_8 = 0;
  uStack_6 = uStack_6 & 0xffff0000;
  uStack_c = 0;
  FUN_0047bb80(uStack_20,(uStack_1a & 0xffff) << 2);
  FUN_005043d0(0x1b);
  uVar5 = CONCAT22(extraout_var_01,1);
  puVar7 = &uStack_20;
  uVar6 = 0;
  FUN_00504260(uVar5,0,puVar7);
  uVar5 = FUN_00499490(uVar5,uVar6);
  uVar5 = FUN_00504530(uVar5,puVar7);
  FUN_005042f0(piVar1,uVar5);
  FUN_0047bb80(uStack_c,(uStack_6 & 0xffff) << 2);
  uStack_8 = 0;
  uStack_6 = uStack_6 & 0xffff0000;
  uStack_c = 0;
  FUN_0047bb80(uStack_20,(uStack_1a & 0xffff) << 2);
  return param_1;
}


