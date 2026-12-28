
/* ==== FUN_0049bd90 @ 0049bd90 ==== 
 * signature: undefined FUN_0049bd90(void)
 * body: 0049bd90-0049be88
 */

void __thiscall FUN_0049bd90(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  float10 fVar5;
  int local_14;
  undefined1 local_10 [4];
  int local_c;
  float local_8;
  float local_4;
  
  iVar1 = param_2;
  local_14 = 1;
  do {
    FUN_00475330(&local_c,s_material_d_00633e70,local_14);
    iVar2 = FUN_004774d0(local_c + 6);
    if (iVar2 != 0) {
      FUN_00478720(&param_2,&DAT_00633e68,&DAT_00654ebc);
      fVar5 = (float10)FUN_004785c0(s_friction_00633e5c,0);
      local_4 = (float)fVar5;
      fVar5 = (float10)FUN_004785c0(s_elasticity_00633e50,0);
      local_8 = (float)fVar5;
      FUN_00475d20(param_2 + 6);
      iVar3 = FUN_00494420(local_10);
      FUN_00475e70();
      if (iVar3 == 0) {
        uVar4 = (**(code **)(*param_1 + 4))(iVar1,&param_2,local_4,local_8);
        FUN_004946b0(uVar4);
      }
      local_14 = local_14 + 1;
      FUN_00475e70();
    }
    FUN_00475e70();
  } while (iVar2 != 0);
  return;
}


