
/* ==== FUN_006125a3 @ 006125a3 ==== 
 * signature: undefined FUN_006125a3(void)
 * body: 006125a3-006125af
 */

void __fastcall FUN_006125a3(uint param_1)

{
  int unaff_EBX;
  
  *(uint *)(unaff_EBX + 0x52ff5010) = *(uint *)(unaff_EBX + 0x52ff5010) | param_1;
  *(byte *)(param_1 + 0x5e5f147e) = *(byte *)(param_1 + 0x5e5f147e) | (byte)param_1;
  return;
}


