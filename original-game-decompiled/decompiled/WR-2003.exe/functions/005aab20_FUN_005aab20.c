
/* ==== FUN_005aab20 @ 005aab20 ==== 
 * signature: undefined FUN_005aab20(void)
 * body: 005aab20-005aacac
 */

void __fastcall FUN_005aab20(int param_1)

{
  float *pfVar1;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  pfVar1 = (float *)(param_1 + 0xd8);
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_30 = 0;
  *pfVar1 = *(float *)(param_1 + 0xd4) * *(float *)(param_1 + 0xc4) -
            *(float *)(param_1 + 0xd0) * *(float *)(param_1 + 200);
  *(float *)(param_1 + 0xdc) =
       *(float *)(param_1 + 0xcc) * *(float *)(param_1 + 200) -
       *(float *)(param_1 + 0xd4) * *(float *)(param_1 + 0xc0);
  local_2c = 1;
  *(float *)(param_1 + 0xe0) =
       *(float *)(param_1 + 0xd0) * *(float *)(param_1 + 0xc0) -
       *(float *)(param_1 + 0xc4) * *(float *)(param_1 + 0xcc);
  local_28 = 2;
  *(float *)(param_1 + 0x10c) =
       *(float *)(param_1 + 0x15c) * *pfVar1 +
       *(float *)(param_1 + 0x160) * *(float *)(param_1 + 0xdc) +
       *(float *)(param_1 + 0x164) * *(float *)(param_1 + 0xe0);
  *(float *)(param_1 + 0x110) =
       *(float *)(param_1 + 0x168) * *pfVar1 +
       *(float *)(param_1 + 0x16c) * *(float *)(param_1 + 0xdc) +
       *(float *)(param_1 + 0x170) * *(float *)(param_1 + 0xe0);
  *(float *)(param_1 + 0x118) =
       *(float *)(param_1 + 0x20) * *pfVar1 +
       *(float *)(param_1 + 0x24) * *(float *)(param_1 + 0xdc) +
       *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0xe0);
  *(float *)(param_1 + 0x11c) =
       *(float *)(param_1 + 0x2c) * *pfVar1 +
       *(float *)(param_1 + 0x30) * *(float *)(param_1 + 0xdc) +
       *(float *)(param_1 + 0x34) * *(float *)(param_1 + 0xe0);
  FUN_005a9820(*(float *)(param_1 + 0x118),*(float *)(param_1 + 0x118) + *(float *)(param_1 + 0x10c)
               ,*(float *)(param_1 + 0x118) + *(float *)(param_1 + 0x110),local_c,local_18);
  FUN_005a99e0(1,&local_24,&local_30,local_c,local_18,*(undefined4 *)(param_1 + 0x11c));
  return;
}


