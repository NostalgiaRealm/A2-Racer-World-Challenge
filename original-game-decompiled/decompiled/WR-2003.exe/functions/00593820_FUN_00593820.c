
/* ==== FUN_00593820 @ 00593820 ==== 
 * signature: undefined FUN_00593820(void)
 * body: 00593820-0059396a
 */

undefined4 * FUN_00593820(uint param_1,uint param_2,int *param_3,undefined4 *param_4)

{
  char cVar1;
  undefined4 *puVar2;
  
  if ((((param_3 != (int *)0x0) && (param_1 != 0)) && ((param_1 - 1 & param_1) == 0)) &&
     ((param_2 != 0 && ((param_2 - 1 & param_2) == 0)))) {
    puVar2 = (undefined4 *)FUN_00423d90(0x38);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = &PTR_FUN_00618cb0;
      puVar2[1] = 0;
      DAT_00667390 = DAT_00667390 + 1;
      puVar2[3] = 0;
      puVar2[4] = 0;
      *puVar2 = &PTR_FUN_0061e38c;
      puVar2[2] = 0;
      if (puVar2[3] != 0) {
        FUN_004019a0();
      }
      puVar2[3] = 0;
      FUN_005bb910(0);
      puVar2[5] = 5;
      puVar2[6] = 2;
      puVar2[7] = 3;
      *puVar2 = &PTR_FUN_0061f148;
      puVar2[8] = 0;
      *(undefined1 *)(puVar2 + 9) = 0;
      if (DAT_006674a4 == (undefined4 *)0x0) {
        DAT_006674a4 = puVar2;
      }
      if (DAT_006674a8 == (undefined4 *)0x0) {
        puVar2[10] = 0;
      }
      else {
        DAT_006674a8[0xb] = puVar2;
        puVar2[10] = DAT_006674a8;
      }
      DAT_006674a8 = puVar2;
      puVar2[0xb] = 0;
      *puVar2 = &PTR_FUN_0061f180;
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
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)(1);
    }
  }
  return (undefined4 *)0x0;
}


