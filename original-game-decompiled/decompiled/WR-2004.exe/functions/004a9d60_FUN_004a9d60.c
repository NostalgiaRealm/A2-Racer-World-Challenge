
/* ==== FUN_004a9d60 @ 004a9d60 ==== 
 * signature: undefined FUN_004a9d60(void)
 * body: 004a9d60-004a9f61
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_004a9d60(int param_1,int param_2,int *param_3,int *param_4,float param_5)

{
  float fVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  
  piVar3 = param_4;
  piVar2 = param_3;
  if (((-1 < param_2) && (param_2 <= (int)(uint)*(ushort *)(param_1 + 5))) &&
     (iVar5 = FUN_004ab870(param_3,param_4,param_5), iVar5 != 0)) {
    FUN_00475330(&param_5,s_CPhysicsDataSet__GetValue_for____00635588,*piVar2 + 6,
                 *(undefined4 *)(iVar5 + 4),*piVar3 + 6,(double)*(float *)(iVar5 + 0x14));
    FUN_00475330(&param_2,s_PhysicsDebug__s_out_txt_00635458,*(int *)(param_1 + 0x10c) + 6);
    if ((DAT_00657241 != '\0') && (cVar4 = FUN_00476060(), cVar4 != '\0')) {
      FUN_004ab980();
      FUN_00475eb0();
      *(undefined4 *)(param_1 + 0x114) = 0;
      *(undefined1 *)(param_1 + 0x11c) = 1;
      *(undefined4 *)(param_1 + 0x118) = 0;
    }
    FUN_00475e70();
    FUN_004ab9e0();
    fVar1 = *(float *)(iVar5 + 0x14);
    FUN_00475e70();
    return (float10)fVar1;
  }
  FUN_00475330(&param_2,s_Unable_to_find_value_or___s___d__00635564,*piVar2 + 6,_DAT_00000004,
               *piVar3 + 6);
  FUN_00475330(&param_4,s_PhysicsDebug__s_out_txt_00635458,*(int *)(param_1 + 0x10c) + 6);
  if ((DAT_00657241 != '\0') && (cVar4 = FUN_00476060(), cVar4 != '\0')) {
    if (*(int *)(param_1 + 0x114) != 0) {
      FUN_00553efb();
      *(undefined4 *)(param_1 + 0x114) = 0;
    }
    FUN_00475eb0();
    *(undefined4 *)(param_1 + 0x114) = 0;
    *(undefined1 *)(param_1 + 0x11c) = 1;
    *(undefined4 *)(param_1 + 0x118) = 0;
  }
  FUN_00475e70();
  if (DAT_00657241 != '\0') {
    if ((*(int *)(param_1 + 0x114) == 0) && (*(char *)(param_1 + 0x11c) != '\0')) {
      *(undefined4 *)(param_1 + 0x118) = 0;
      iVar5 = FUN_00554c20(*(int *)(param_1 + 0x110) + 6,&DAT_006354a8);
      *(int *)(param_1 + 0x114) = iVar5;
      if (iVar5 == 0) {
        *(undefined1 *)(param_1 + 0x11c) = 0;
      }
    }
    if ((*(int *)(param_1 + 0x114) != 0) &&
       (FUN_00553791(*(int *)(param_1 + 0x114),&DAT_0062d944,param_2 + 6),
       10 < *(int *)(param_1 + 0x118))) {
      if (*(int *)(param_1 + 0x114) != 0) {
        FUN_00553efb();
        *(undefined4 *)(param_1 + 0x114) = 0;
      }
      *(undefined4 *)(param_1 + 0x118) = 0;
    }
  }
  FUN_00475e70();
  return (float10)param_5;
}


