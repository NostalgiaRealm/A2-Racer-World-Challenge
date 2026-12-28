
/* ==== FUN_00420e60 @ 00420e60 ==== 
 * signature: undefined FUN_00420e60(void)
 * body: 00420e60-00420ec1
 */

void FUN_00420e60(uint *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  FUN_0041ea90((*param_1 & 0xffff) * 0x10 + iVar1 + (int)param_2,
               (*(uint *)((int)param_1 + *(int *)(&DAT_0062d90c + ((uint)param_1 & 0xc))) & 0xffff)
               * 0x10 + iVar1 + (int)param_2,
               (*(uint *)((int)param_1 + *(int *)(&DAT_0062d8fc + ((uint)param_1 & 0xc))) & 0xffff)
               * 0x10 + iVar1 + (int)param_2);
  FUN_0041eb40();
  return;
}


