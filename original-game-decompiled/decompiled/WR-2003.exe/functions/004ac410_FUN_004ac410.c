
/* ==== FUN_004ac410 @ 004ac410 ==== 
 * signature: undefined FUN_004ac410(void)
 * body: 004ac410-004ac619
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_004ac410(int param_1,int param_2,int *param_3,int *param_4,float param_5)

{
  float fVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  
  piVar3 = param_4;
  piVar2 = param_3;
  if (((-1 < param_2) && (param_2 <= (int)(uint)*(ushort *)(param_1 + 5))) &&
     (iVar5 = FUN_004adf50(param_3,param_4,param_5), iVar5 != 0)) {
    FUN_004774b0(&param_5,s_CPhysicsDataSet__GetValue_for____006438d8,*piVar2 + 6,
                 *(undefined4 *)(iVar5 + 4),*piVar3 + 6,(double)*(float *)(iVar5 + 0x14));
    FUN_004774b0(&param_2,s_PhysicsDebug__s_out_txt_006437ac,*(int *)(param_1 + 0x10c) + 6);
    if ((DAT_0066578d != '\0') && (cVar4 = FUN_00478290(), cVar4 != '\0')) {
      FUN_004ae060();
      FUN_004780e0();
      *(undefined4 *)(param_1 + 0x114) = 0;
      *(undefined1 *)(param_1 + 0x11c) = 1;
      *(undefined4 *)(param_1 + 0x118) = 0;
    }
    FUN_004780a0();
    FUN_004ae0c0();
    fVar1 = *(float *)(iVar5 + 0x14);
    FUN_004780a0();
    return (float10)fVar1;
  }
  FUN_004774b0(&param_2,s_Unable_to_find_value_or___s___d__006438b4,*piVar2 + 6,_DAT_00000004,
               *piVar3 + 6);
  FUN_004774b0(&param_4,s_PhysicsDebug__s_out_txt_006437ac,*(int *)(param_1 + 0x10c) + 6);
  if ((DAT_0066578d != '\0') && (cVar4 = FUN_00478290(), cVar4 != '\0')) {
    if (*(int *)(param_1 + 0x114) != 0) {
      FUN_00559a4b();
      *(undefined4 *)(param_1 + 0x114) = 0;
    }
    FUN_004780e0();
    *(undefined4 *)(param_1 + 0x114) = 0;
    *(undefined1 *)(param_1 + 0x11c) = 1;
    *(undefined4 *)(param_1 + 0x118) = 0;
  }
  FUN_004780a0();
  if (DAT_0066578d != '\0') {
    if ((*(int *)(param_1 + 0x114) == 0) && (*(char *)(param_1 + 0x11c) != '\0')) {
      *(undefined4 *)(param_1 + 0x118) = 0;
      iVar5 = FUN_0055a770(*(int *)(param_1 + 0x110) + 6,&DAT_006437fc);
      *(int *)(param_1 + 0x114) = iVar5;
      if (iVar5 == 0) {
        *(undefined1 *)(param_1 + 0x11c) = 0;
      }
    }
    if ((*(int *)(param_1 + 0x114) != 0) &&
       (FUN_005592e1(*(int *)(param_1 + 0x114),&DAT_0063ba34,param_2 + 6),
       10 < *(int *)(param_1 + 0x118))) {
      if (*(int *)(param_1 + 0x114) != 0) {
        FUN_00559a4b();
        *(undefined4 *)(param_1 + 0x114) = 0;
      }
      *(undefined4 *)(param_1 + 0x118) = 0;
    }
  }
  FUN_004780a0();
  return (float10)param_5;
}


