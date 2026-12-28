
/* ==== FUN_00461770 @ 00461770 ==== 
 * signature: undefined FUN_00461770(void)
 * body: 00461770-00461939
 */

undefined4 * __thiscall FUN_00461770(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  
  FUN_00468990(param_2,param_3);
  FUN_00477f50(s_CurrentItem_0063e3dc);
  puVar1 = param_1 + 0xc0;
  FUN_0046f480(&param_3);
  *(undefined1 *)(param_1 + 0xc4) = 1;
  *(undefined1 *)((int)param_1 + 0x311) = 0;
  FUN_004dcef0();
  FUN_004dcef0();
  param_1[0xc9] = 0;
  param_1[0xca] = 0;
  param_1[0xcb] = 0;
  *puVar1 = &PTR_FUN_0061609c;
  FUN_004780a0();
  FUN_00477f50(s_ItemCount_0063e3d0);
  puVar2 = param_1 + 0xcc;
  FUN_00474df0(&param_3,1,0);
  *puVar2 = &PTR_FUN_0061609c;
  FUN_004780a0();
  FUN_00477f50(s_Looping_0063e3c8);
  puVar3 = param_1 + 0xd8;
  FUN_00474cc0(&param_3,1,0);
  FUN_004dcef0();
  FUN_004dcef0();
  FUN_004dcef0();
  FUN_004dcef0();
  *puVar3 = &PTR_FUN_006160e4;
  FUN_004780a0();
  *param_1 = &PTR_FUN_006163d4;
  puVar4 = (undefined4 *)param_1[0xc2];
  if (param_1 != puVar4) {
    if (puVar4 != (undefined4 *)0x0) {
      param_3 = puVar4 + 0x27;
      iVar6 = 0;
      if (*(ushort *)(puVar4 + 0x28) != 0) {
        piVar5 = (int *)*param_3;
        do {
          if ((undefined4 *)*piVar5 == puVar1) {
            FUN_0047b740(iVar6,1);
            break;
          }
          iVar6 = iVar6 + 1;
          piVar5 = piVar5 + 1;
        } while (iVar6 < (int)(uint)*(ushort *)(puVar4 + 0x28));
      }
    }
    param_1[0xc2] = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_3 = puVar1;
      FUN_004b6b50(&param_3);
    }
  }
  if (param_1 != (undefined4 *)param_1[0xce]) {
    if ((undefined4 *)param_1[0xce] != (undefined4 *)0x0) {
      param_3 = puVar2;
      FUN_00474b80(&param_3);
    }
    param_1[0xce] = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_3 = puVar2;
      FUN_004b6b50(&param_3);
    }
  }
  if (param_1 != (undefined4 *)param_1[0xda]) {
    if ((undefined4 *)param_1[0xda] != (undefined4 *)0x0) {
      param_3 = puVar3;
      FUN_00474b80(&param_3);
    }
    param_1[0xda] = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_3 = puVar3;
      FUN_004b6b50(&param_3);
    }
  }
  return param_1;
}


