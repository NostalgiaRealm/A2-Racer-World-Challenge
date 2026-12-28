
/* ==== FUN_0058ca80 @ 0058ca80 ==== 
 * signature: undefined FUN_0058ca80(void)
 * body: 0058ca80-0058cbc6
 */

undefined4 * FUN_0058ca80(uint param_1,uint param_2,int *param_3,undefined4 *param_4)

{
  char cVar1;
  undefined4 *puVar2;
  
  if ((((param_3 != (int *)0x0) && (param_1 != 0)) && ((param_1 - 1 & param_1) == 0)) &&
     ((param_2 != 0 && ((param_2 - 1 & param_2) == 0)))) {
    puVar2 = (undefined4 *)thunk_FUN_00479a60(0x38);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = &PTR_FUN_0060cca4;
      puVar2[1] = 0;
      DAT_00658ce0 = DAT_00658ce0 + 1;
      puVar2[3] = 0;
      puVar2[4] = 0;
      *puVar2 = &PTR_FUN_0061246c;
      puVar2[2] = 0;
      if (puVar2[3] != 0) {
        FUN_00401960();
      }
      puVar2[3] = 0;
      FUN_005b0eb0(0);
      puVar2[5] = 5;
      puVar2[6] = 2;
      puVar2[7] = 3;
      *puVar2 = &PTR_FUN_00613244;
      puVar2[8] = 0;
      *(undefined1 *)(puVar2 + 9) = 0;
      if (DAT_00658df8 == (undefined4 *)0x0) {
        DAT_00658df8 = puVar2;
      }
      if (DAT_00658dfc == (undefined4 *)0x0) {
        puVar2[10] = 0;
      }
      else {
        DAT_00658dfc[0xb] = puVar2;
        puVar2[10] = DAT_00658dfc;
      }
      DAT_00658dfc = puVar2;
      puVar2[0xb] = 0;
      *puVar2 = &PTR_FUN_0061327c;
    }
    puVar2[0xc] = param_1;
    puVar2[0xd] = param_2;
    puVar2[5] = *param_4;
    puVar2[6] = param_4[1];
    puVar2[7] = param_4[2];
    cVar1 = (**(code **)(*param_3 + 0x108))(puVar2);
    if (cVar1 != '\0') {
      return puVar2;
    }
    (**(code **)*puVar2)(1);
  }
  return (undefined4 *)0x0;
}


