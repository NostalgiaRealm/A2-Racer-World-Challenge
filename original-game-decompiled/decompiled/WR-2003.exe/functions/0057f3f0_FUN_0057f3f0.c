
/* ==== FUN_0057f3f0 @ 0057f3f0 ==== 
 * signature: undefined FUN_0057f3f0(void)
 * body: 0057f3f0-0057f4eb
 */

void __thiscall FUN_0057f3f0(uint param_1,undefined1 *param_2,char param_3,undefined1 *param_4)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  int *piVar5;
  uint local_4;
  
  local_4 = param_1;
  for (piVar5 = *(int **)(param_1 + 0x10); piVar5 != (int *)0x0; piVar5 = (int *)piVar5[0xd]) {
    cVar4 = (**(code **)(*piVar5 + 0x3c))();
    if (cVar4 != '\0') {
      bVar3 = true;
      goto LAB_0057f41a;
    }
  }
  bVar3 = false;
LAB_0057f41a:
  *param_4 = !bVar3;
  if (param_3 == '\0') {
    param_3 = bVar3;
  }
  iVar1 = param_1 + 0xbc;
  do {
    if (iVar1 == 0) {
      local_4 = local_4 & 0xffffff00;
      if ((param_3 == '\0') && (*(int *)(param_1 + 0x10) == 0)) {
        *param_2 = 0;
      }
      else {
LAB_0057f474:
        *param_2 = 1;
      }
      FUN_0045fd70(*param_2,4);
      FUN_0045fd70(param_3,5);
      FUN_0045fd70(local_4,6);
      FUN_0045fd70(1,7);
      if (*(int *)(param_1 + 0xf0) != 0) {
        *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 0x20;
        *param_2 = 1;
        *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 0x10;
        *param_4 = 0;
      }
      return;
    }
    piVar5 = (int *)FUN_005baaf0(&local_4);
    iVar2 = *piVar5;
    FUN_0041b690();
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x10) != 0)) {
      local_4 = CONCAT31(local_4._1_3_,1);
      goto LAB_0057f474;
    }
    iVar1 = *(int *)(iVar1 + 4);
  } while( true );
}


